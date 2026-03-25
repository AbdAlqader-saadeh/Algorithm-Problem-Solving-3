#include <iostream>
#include <string>
#include <vector>

using namespace std;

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

    cout << "Enter Account Number : ";
    getline(cin, ClientData.AccountNumber);

    cout << "\n\nEnter Pin Code : ";
    getline(cin , ClientData.PINCode);

    cout << "\n\nEnter Name : ";
    getline(cin, ClientData.Name);


    cout << "\n\nEnter Your Phone : ";
    getline(cin, ClientData.Phone);


    cout << "\n\nEnter Account Balance : ";
    cin >> ClientData.AccountBalance;

    return ClientData;
}

string JoinAccountData(stAccountData ClientData, string Delim = "|##|")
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

int main()
{
    stAccountData MyString;

    MyString = ReadAccountData();

    string ClientData = JoinAccountData(MyString);

    cout << "\n\nClient Record For Saving is : \n" << ClientData;

    cout << "\n\nClient Data : \n";
    stAccountData Client;
    Client = ConvertLineToRecord(ClientData);

    cout << "\n\n";
    PrintAccountData(Client);

    system("pause>0");
    return 0;
}

