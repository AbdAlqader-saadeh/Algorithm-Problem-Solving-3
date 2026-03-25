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

    cout << "\n\nEnter Account Number : ";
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

int main()
{
    stAccountData MyString;

    MyString = ReadAccountData();

    cout << "\n\nClient Record For Saving is : \n" << JoinAccountData(MyString);


    system("pause>0");
    return 0;
}

