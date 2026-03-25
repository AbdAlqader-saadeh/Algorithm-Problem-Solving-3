#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <iomanip>

using namespace std;

const string ClentsFileName = "MyFile.txt";

struct stAccountData {
    string AccountNumber;
    string PINCode;
    string Name;
    string Phone;
    double AccountBalance;

    bool MarkForDelete = false;
};

stAccountData ReadAccountData()
{
    stAccountData ClientData;

    // Usage of std::ws will extract allthe whitespace character
    cout << "\nAdding New Client : ";
    getline(cin >> ws, ClientData.AccountNumber);

    cout << "Enter Pin Code : ";
    getline(cin, ClientData.PINCode);

    cout << "Enter Name : ";
    getline(cin, ClientData.Name);

    cout << "Enter Your Phone : ";
    getline(cin, ClientData.Phone);

    cout << "Enter Account Balance : ";
    cin >> ClientData.AccountBalance;

    return ClientData;
}

string ConvertRecordToLine(stAccountData ClientData, string Delim = "|##|")
{
    string MyString = "";

    MyString += ClientData.AccountNumber + Delim;
    MyString += ClientData.PINCode + Delim;
    MyString += ClientData.Name + Delim;
    MyString += ClientData.Phone + Delim;
    MyString += to_string(ClientData.AccountBalance);

    return MyString;
}

vector <string> vSplit(string S1, string Splitter)
{
    vector <string> vStringWords;

    short Pos = 0;
    string sWord;

    while ((Pos = S1.find(Splitter)) != std::string::npos)
    {
        sWord = S1.substr(0, Pos);
        if (sWord != Splitter)
        {
            vStringWords.push_back(sWord);
        }


        S1.erase(0, Pos + Splitter.length());
    }

    if (S1 != Splitter)
    {
        vStringWords.push_back(S1);
    }

    return vStringWords;
}

stAccountData ConvertLineToRecord(string S1, string Separators = "|##|")
{
    stAccountData ClientData;
    vector <string> vString;

    vString = vSplit(S1, Separators);

    ClientData.AccountNumber = vString[0];
    ClientData.PINCode = vString[1];
    ClientData.Name = vString[2];
    ClientData.Phone = vString[3];
    ClientData.AccountBalance = stod(vString[4]);

    return ClientData;
}

bool MarkClientForDeletedByAccountNumber(string AccountNumber, vector <stAccountData>& vClientData)
{

    for (stAccountData& Client : vClientData)
    {
        if (Client.AccountNumber == AccountNumber)
        {
            Client.MarkForDelete = true;
            return true;
        }
    }

    return false;
}

void PrintClientCard(stAccountData ClientData)
{
    cout << "\nThe Following are the Client Details : \n";

    cout << "\nAccount Number : " << ClientData.AccountNumber;
    cout << "\nPin Code       : " << ClientData.PINCode;
    cout << "\nAccount Name   : " << ClientData.Name;
    cout << "\nPhone          : " << ClientData.Phone;
    cout << "\nAccount Balance: " << ClientData.AccountBalance;

}

string ReadAccountNumber()
{
    string UserAccountNumber;

    cout << "\nPlease Enter Account Number : ";
    cin >> UserAccountNumber;

    return UserAccountNumber;
}

vector <stAccountData> LoadClientsDataFromFile(string FileName)
{
    fstream File;
    vector <stAccountData> vClients;

    File.open(FileName, ios::in);

    if (File.is_open())
    {
        string Line = "";
        stAccountData Client;

        while (getline(File, Line))
        {
            Client = ConvertLineToRecord(Line);

            vClients.push_back(Client);

        }

        File.close();
    }

    return vClients;
}

void SaveClientsDataToFile(string ClentsFileName, vector <stAccountData> &vClientData)
{

    fstream File;

    File.open(ClentsFileName, ios::out);

    if (File.is_open())
    {
        string Line = "";

        for (stAccountData& Client : vClientData)
        {
            if (Client.MarkForDelete == false)
            {

                Line = ConvertRecordToLine(Client);
                File << Line << endl;

            }
        }

        File.close();
    }

}
bool FindClientByAccountNumber(string AccountNumber, vector <stAccountData> vClientsData , stAccountData& Client)
{

    for (stAccountData& client : vClientsData)
    {
        if (client.AccountNumber == AccountNumber)
        {
            Client = client;
            return true;

        }

    }

    return false;
}

void DeleteClient(string AccountNumber , vector <stAccountData> &vClientData)
{

    stAccountData Client;
    string Line = "";
    char DeleteClient = 'y';

    if (FindClientByAccountNumber(AccountNumber, vClientData , Client))
    {
        PrintClientCard(Client);

        cout << "\nAre You sure You Want Delete This Client Y/N ? ";
        cin >> DeleteClient;

        if (toupper(DeleteClient) == 'Y')
        {
            MarkClientForDeletedByAccountNumber(AccountNumber, vClientData);
            SaveClientsDataToFile(ClentsFileName, vClientData);

            vClientData = LoadClientsDataFromFile(ClentsFileName);

            cout << "\n\nClient Deleted Successfully !";
        }
    }
    else
    {
        cout << "\nClient With Account Number (" << AccountNumber << ") Is Not Found!\n";
    }
}
// Another Way
void DeleteClientByAccountNumber(string TargetAccount)
{
    ifstream inFile(ClentsFileName);
    ofstream tempFile("temp.txt");

    string Line;
    bool Found = false;

    while (getline(inFile, Line))
    {
        if (Line.find(TargetAccount + "|##|") != 0) // إذا السطر لا يبدأ بالرقم
        {
            tempFile << Line << endl;
        }
        else
        {
            Found = true;
        }
    }

    inFile.close();
    tempFile.close();

    remove(ClentsFileName.c_str());              // حذف الملف الأصلي
    rename("temp.txt", ClentsFileName.c_str());  // إعادة تسمية المؤقت

    if (Found)
        cout << "\nClient Deleted Successfully.\n";
    else
        cout << "\nClient Not Found.\n";
}

int main()
{
    vector <stAccountData> vClientsData;

    vClientsData = LoadClientsDataFromFile(ClentsFileName);

    string AccountNumber = ReadAccountNumber();

    DeleteClient(AccountNumber , vClientsData);

    system("pause>0");
    return 0;
}

