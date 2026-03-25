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

void PrintAccountData(stAccountData ClientData)
{
    cout << "\nAccount Number : " << ClientData.AccountNumber;
    cout << "\nPin Code       : " << ClientData.PINCode;
    cout << "\nAccount Name   : " << ClientData.Name;
    cout << "\nPhone          : " << ClientData.Phone;
    cout << "\nAccount Balance: " << ClientData.AccountBalance;

}

void ClientInfo()
{
    cout << "|" << "--------------------------------------------------------------------" << "|" << endl << endl;

    cout << "|" << setw(13) << left << "Account Number" << "|" << setw(10) << left << "PIN Code" << "|";
    cout << setw(20) << left << "Client Name" << "|" << setw(10) << left << "   Phone" << "|";
    cout << setw(10) << left << "  Balance" << "|" << endl << endl;

    cout << "|" << "--------------------------------------------------------------------" << "|" << endl;

}

void ShowClients(string FileName)
{
    fstream File;
    string Line = "";
    stAccountData Client;

    File.open(FileName, ios::in);

    if (File.is_open())
    {
        ClientInfo();
        
        while (getline(File, Line))
        {
            Client = ConvertLineToRecord(Line);


            cout << "|" << setw(14) << Client.AccountNumber << "|" << setw(10) << Client.PINCode << "|";
            cout << setw(20) << Client.Name << "|" << setw(10) << Client.Phone << "|";
            cout << setw(10) << Client.AccountBalance << "|" << endl;

        }

        cout << "|" << "--------------------------------------------------------------------" << "|" << endl;

        File.close();
    }
}
// Another Way
vector <stAccountData> LoadClientsDataFromFile(string FileName)
{
    fstream File;
    vector <stAccountData> vClients;
    string Line = "";
    stAccountData Client;

    File.open(FileName, ios::in);

    if (File.is_open())
    {
        while (getline(File, Line))
        {
            Client = ConvertLineToRecord(Line);

            vClients.push_back(Client);

        }

        cout << "|" << "--------------------------------------------------------------------" << "|" << endl;

        File.close();
    }

    return vClients;
}

void PrintClientRecord(stAccountData ClientData)
{

    cout << "| " << setw(13) << left << ClientData.AccountNumber;
    cout << "| " << setw(9) << left << ClientData.PINCode;
    cout << "| " << setw(19) << left << ClientData.Name;
    cout << "| " << setw(10) << left << ClientData.Phone;
    cout << "| " << setw(8) << left << ClientData.AccountBalance << "|";

}

void PrintAllClientsData(vector <stAccountData> vClientsData)
{
    fstream File;

    File.open(ClentsFileName, ios::out | ios::app);

    if (File.is_open())
    {
        cout << "\t\t\tClient List (" << vClientsData.size() << ") Client(s)\n";

        ClientInfo();

        for (stAccountData& Client : vClientsData)
        {

            PrintClientRecord(Client);
            cout << endl;
        }

        cout << "|" << "--------------------------------------------------------------------" << "|" << endl;

        File.close();
    }

}
int main()
{
    // Another Way
    vector <stAccountData> ClientsData;

    ClientsData = LoadClientsDataFromFile(ClentsFileName);

    PrintAllClientsData(ClientsData);
    system("pause>0");
    return 0;
}

