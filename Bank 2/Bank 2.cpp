#include <iostream>
#include <string>
#include <vector>
#include <fstream>
#include <iomanip>

using namespace std;

const string ClentsFileName = "ClientsFile.txt";

enum enChooses {
    eShowClientsData = 1,
    eAddNewClient = 2,
    eDeleteClient = 3,
    eUpdateClientData = 4,
    eFindClient = 5,
    eTransition = 6,
    ExitProgram = 7,
};

enum enTransaction {
    edeposit = 1,
    eWithDraw = 2,
    eTotalBalances = 3,
    eMainScreen = 4
};

struct stAccountData {
    string AccountNumber;
    string PINCode;
    string Name;
    string Phone;
    double AccountBalance;

    bool MarkForDelete = false;
};

// Read Info
enChooses ReadChoose()
{
    short Choose;
    do {
        cout << "\n\t\t\t\t\tChoose What do you want to do [1 to 7] ? ";
        cin >> Choose;

    } while (Choose < 1 || Choose > 7);

    return (enChooses)Choose;
}

enTransaction ReadTransitionChoose()
{
    short Choose;
    do {

        cout << "\n\t\t\t\t\tChoose What do you want to do [1 to 4] ? ";
        cin >> Choose;

    } while (Choose < 1 || Choose > 4);

    return (enTransaction)Choose;
}

vector <stAccountData> LoadClientsDataFromFile();

bool FindClientByAccountNumber(string AccountNumber, vector <stAccountData> vClientsData, stAccountData& Client);

stAccountData ReadClientData()
{
    stAccountData ClientData;

    vector <stAccountData> vClientsData = LoadClientsDataFromFile();

    
    do {
        cout << "\nEnter Account Number : ";
        getline(cin >> ws, ClientData.AccountNumber);

        cout << "\nClient With Account Number (" << ClientData.AccountNumber << ") is Already Exist\n";
        cout << "Please Enter Client Not Exist ! \n";

    } while (FindClientByAccountNumber(ClientData.AccountNumber, vClientsData, ClientData));

    cout << "\nEnter Pin Code : ";
    getline(cin, ClientData.PINCode);

    cout << "\nEnter Name : ";
    getline(cin, ClientData.Name);

    cout << "\nEnter Your Phone : ";
    getline(cin, ClientData.Phone);

    cout << "\nEnter Account Balance : ";
    cin >> ClientData.AccountBalance;

    return ClientData;
}

double ReadPositiveNumber(string Massage)
{
    double Number;

    cout << Massage;
    cin >> Number;

    return Number;
}

void MainChooses();

string ConvertRecordToLine(stAccountData ClientData, string Delim = "/##/")
{
    string MyString = "";

    MyString += ClientData.AccountNumber + Delim;
    MyString += ClientData.PINCode + Delim;
    MyString += ClientData.Name + Delim;
    MyString += ClientData.Phone + Delim;
    MyString += to_string(ClientData.AccountBalance);

    return MyString;
}

void AddClientsToFile(stAccountData ClientData)
{
    fstream File;
    File.open(ClentsFileName, ios::app);

    if (File.is_open())
    {
        string ConvertData = ConvertRecordToLine(ClientData);

        File << ConvertData << endl;

    }

    File.close();
}

stAccountData ChangeAccountData(string& AccountNumber)
{
    stAccountData ClientData;

    ClientData.AccountNumber = AccountNumber;

    cout << "\nEnter Pin Code : ";
    getline(cin >> ws, ClientData.PINCode);

    cout << "\nEnter Name : ";
    getline(cin, ClientData.Name);

    cout << "\nEnter Your Phone : ";
    getline(cin, ClientData.Phone);

    cout << "\nEnter Account Balance : ";
    cin >> ClientData.AccountBalance;

    return ClientData;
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

stAccountData ConvertLineToRecord(string S1, string Separators = "/##/")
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

vector <stAccountData> LoadClientsDataFromFile()
{
    fstream File;
    vector <stAccountData> vClients;

    File.open(ClentsFileName, ios::in);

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

void SaveClientsDataToFile(string ClentsFileName, vector <stAccountData>& vClientData)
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

void UpdateClientsDataToFile(string ClentsFileName, vector <stAccountData>& vClientData, string& AccountNumber)
{

    fstream File;

    File.open(ClentsFileName, ios::app);

    if (File.is_open())
    {
        stAccountData NewUpdate;
        string Line = "";

        for (stAccountData& Client : vClientData)
        {
            if (Client.MarkForDelete == true)
            {
                NewUpdate = ChangeAccountData(AccountNumber);


                Line = ConvertRecordToLine(NewUpdate);

                File << Line << endl;
                Client.MarkForDelete = false;

            }
        }

        File.close();
    }

}

bool FindClientByAccountNumber(string AccountNumber, vector <stAccountData> vClientsData, stAccountData& Client)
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

void DeleteClient(string AccountNumber, vector <stAccountData>& vClientData)
{

    stAccountData Client;
    string Line = "";
    char DeleteClient = 'y';

    if (FindClientByAccountNumber(AccountNumber, vClientData, Client))
    {
        PrintClientCard(Client);

        cout << "\nAre You sure You Want Delete This Client Y/N ? ";
        cin >> DeleteClient;

        if (toupper(DeleteClient) == 'Y')
        {
            MarkClientForDeletedByAccountNumber(AccountNumber, vClientData);
            SaveClientsDataToFile(ClentsFileName, vClientData);

            vClientData = LoadClientsDataFromFile();

            cout << "\n\nClient Deleted Successfully !";
        }
    }
    else
    {
        cout << "\nClient With Account Number (" << AccountNumber << ") Is Not Found!\n";
    }
}

bool UpdateClientData(string AccountNumber, vector <stAccountData>& vClientData)
{

    stAccountData Client;
    string Line = "";
    char Answer = 'y';

    if (FindClientByAccountNumber(AccountNumber, vClientData, Client))
    {
        PrintClientCard(Client);

        cout << "\nAre You sure You Want Update This Client ? Y/N ";
        cin >> Answer;

        if (toupper(Answer) == 'Y')
        {

            MarkClientForDeletedByAccountNumber(AccountNumber, vClientData);

            for (stAccountData& client : vClientData)
            {
                if (client.AccountNumber == AccountNumber)
                {
                    client = ChangeAccountData(AccountNumber);
                    break;
                }
            }

            SaveClientsDataToFile(ClentsFileName, vClientData);

            cout << "\n\nClient Update Successfully !";

            return true;
        }
    }
    else
    {
        cout << "\nClient With Account Number (" << AccountNumber << ") Is Not Found!\n";
        return false;
    }
}

// Show Client Data
void MainScreen()
{
    system("cls");

    cout << "\n\t\t\t\t\t===========================================\n";
    cout << "\t\t\t\t\t\t      Main Menu Screen";
    cout << "\n\t\t\t\t\t===========================================\n";

    cout << "\t\t\t\t\t[1] Show Clients List\n";
    cout << "\t\t\t\t\t[2] Add New Client\n";
    cout << "\t\t\t\t\t[3] Delete Client\n";
    cout << "\t\t\t\t\t[4] Update Client Info\n";
    cout << "\t\t\t\t\t[5] Find Client\n";
    cout << "\t\t\t\t\t[6] Transaction\n";
    cout << "\t\t\t\t\t[7] Exit";

    cout << "\n\t\t\t\t\t===========================================\n";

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

void TransactionClientInfo()
{
    cout << "|" << "---------------------------------------------" << "|" << endl << endl;

    cout << "|" << setw(13) << left << "Account Number" << "|";
    cout << setw(20) << left << "Client Name" << "|";
    cout << setw(9) << left << "  Balance" << "|" << endl << endl;

    cout << "|" << "---------------------------------------------" << "|" << endl;
}

void PrintAllClientsData(vector <stAccountData> vClientsData)
{
    fstream File;

    File.open(ClentsFileName, ios::out | ios::app);

    if (File.is_open())
    {
        cout << "|" << "--------------------------------------------------------------------" << "|" << endl;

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

void ShowHeadTransactionScreen(enTransaction Option)
{
    cout << "\n\t\t\t\t\t=======================================\n";

    switch (Option)
    {
        case enTransaction::edeposit:
        {
            cout << "\t\t\t\t\t\t    Deposit Screen";
            break;
        }
        case enTransaction::eWithDraw:
        {
            cout << "\t\t\t\t\t\t    WithDraw Screen";
            break;
        }
        case enTransaction::eTotalBalances:
        {
            cout << "\t\t\t\t\t\t    Total Balance Screen";
            break;
        }
        case enTransaction::eMainScreen:
        {
            MainScreen();
            break;
        }
    

    }

    cout << "\n\t\t\t\t\t=======================================\n";
}

void PrintAccountBalance(stAccountData ClientData)
{
    cout << "| " << setw(13) << left << ClientData.AccountNumber;
    cout << "| " << setw(19) << left << ClientData.Name;
    cout << "| " << setw(8) << left << ClientData.AccountBalance << "|";
}

void PrintTotalBalance(vector <stAccountData> vClientsData)
{
    fstream File;
    unsigned int TotalBalance = 0;

    File.open(ClentsFileName, ios::out | ios::app);

    if (File.is_open())
    {
        cout << "|" << "---------------------------------------------" << "|" << endl;

        cout << "\t\tClient List (" << vClientsData.size() << ") Client(s)\n";

        TransactionClientInfo();

        for (stAccountData& Client : vClientsData)
        {
           
            PrintAccountBalance(Client);
            cout << endl;
            TotalBalance += Client.AccountBalance;
        }

        cout << "|" << "---------------------------------------------" << "|" << endl;

        cout << "\t  Total Balance = (" << TotalBalance << ") ! " << endl;
        File.close();
    }
}

double depositBalance(string AccountNumber ,stAccountData & Client, double IncreaseBalance)
{
    Client.AccountBalance += IncreaseBalance;

    return Client.AccountBalance;


}

void PerfromTransactionMenuOption(enTransaction UserOption , vector <stAccountData> &vClientsData)
{
    stAccountData Client;

    vClientsData = LoadClientsDataFromFile();


    switch (UserOption)
    {
        case enTransaction::edeposit:
        {
            system("cls");
            ShowHeadTransactionScreen(enTransaction::edeposit);

            string AccountNumber = ReadAccountNumber();

            if (FindClientByAccountNumber(AccountNumber, vClientsData, Client))
            {
                cout << endl << endl;
                PrintClientCard(Client);

                cout << endl << endl;
                double IncreaseBalance = ReadPositiveNumber("Please Enter How Mony You Want Add ? ");

                double NewAccountBalance = depositBalance(AccountNumber , Client, IncreaseBalance);

                for (stAccountData& c : vClientsData)
                {
                    if (c.AccountNumber == AccountNumber)
                    {
                        c = Client;
                        break;
                    }
                }

                SaveClientsDataToFile(ClentsFileName, vClientsData);


                cout << "\nDeposit Successfully ! \n";
                cout << "NewAccountBalance : " << NewAccountBalance << endl;;
            }
            else
            {
                cout << "\nAccount Number [" << AccountNumber << "] is Not Fount !";
            }

            break;
        }
        case enTransaction::eWithDraw:
        {
            system("cls");
            ShowHeadTransactionScreen(enTransaction::eWithDraw);

            string AccountNumber = ReadAccountNumber();

            if (FindClientByAccountNumber(AccountNumber, vClientsData, Client))
            {
                cout << endl << endl;
                PrintClientCard(Client);

                cout << endl << endl;
                double IncreaseBalance = ReadPositiveNumber("Please Enter How Mony You Want Delete ? ");

                double NewAccountBalance = depositBalance(AccountNumber, Client, IncreaseBalance * -1);

                for (stAccountData& c : vClientsData)
                {
                    if (c.AccountNumber == AccountNumber)
                    {
                        c = Client;
                        break;
                    }
                }
                SaveClientsDataToFile(ClentsFileName, vClientsData);

                cout << "\nWith Draw Successfully ! \n";
                cout << "NewAccountBalance : " << NewAccountBalance << endl;;
            }
            else
            {
                cout << "\nAccount Number [" << AccountNumber << "] is Not Fount !";
            }

            break;
        }
        case enTransaction::eTotalBalances:
        {
            system("cls");
            ShowHeadTransactionScreen(enTransaction::eTotalBalances);

            PrintTotalBalance(vClientsData);
            break;
        }
        case enTransaction::eMainScreen :
        {
            MainChooses();
            break;
        }
    }
}

void ShowTransactionMenu(vector <stAccountData> &vClientsData)
{


    system("cls");
    cout << "\n\t\t\t\t\t===========================================\n";
    cout << "\t\t\t\t\t\t  Transactions Menu Screen";
    cout << "\n\t\t\t\t\t===========================================\n";

    cout << "\t\t\t\t\t[1] Deposit\n";
    cout << "\t\t\t\t\t[2] WithDraw\n";
    cout << "\t\t\t\t\t[3] Total Balance\n";
    cout << "\t\t\t\t\t[4] Main Menu\n";

    cout << "\n\t\t\t\t\t===========================================\n";

    PerfromTransactionMenuOption(ReadTransitionChoose() , vClientsData);
}

void Transaction()
{
    vector <stAccountData> vClientsData = LoadClientsDataFromFile();

    do {

        ShowTransactionMenu(vClientsData);

        cout << "\nPress Any Key Go back to main Menu...";
        system("pause");

    } while (true);
}

// Main Function
void ShowHeadScreen(enChooses UserChoose)
{
    cout << "\n\t\t\t\t\t=======================================\n";

    switch (UserChoose)
    {
    case enChooses::eShowClientsData:
    {
        cout << "\t\t\t\t\t\t  Show Clients Screen";
        break;
    }
    case enChooses::eAddNewClient:
    {
        cout << "\t\t\t\t\t\t  Add Clients Screen";
        break;
    }
    case enChooses::eDeleteClient:
    {
        cout << "\t\t\t\t\t\t  Delete Clients Screen";
        break;
    }
    case enChooses::eFindClient:
    {
        cout << "\t\t\t\t\t\t  Find Clients Screen";
        break;
    }
    case enChooses::eUpdateClientData:
    {
        cout << "\t\t\t\t\t\t\t    Update Clients Screen";
        break;
    }
    case enChooses::eTransition:
    {
        cout << "\t\t\t\t\t\t\t    Transaction Screen";
        break;
    }
    case enChooses::ExitProgram:
    {
        cout << "\t\t\t\t\t\t\t    Exit Clients Screen";
        break;
    }
    }

    cout << "\n\t\t\t\t\t=======================================\n";

}

void ChooseWitchChoose(enChooses UserChoose)
{
    vector <stAccountData> vClientsData;
    stAccountData Client;

    vClientsData = LoadClientsDataFromFile();


    switch (UserChoose)
    {
    case enChooses::eShowClientsData:
    {
        ShowHeadScreen(enChooses::eShowClientsData);

        PrintAllClientsData(vClientsData);
        break;
    }
    case enChooses::eAddNewClient:
    {
        ShowHeadScreen(enChooses::eAddNewClient);
        Client = ReadClientData();

        AddClientsToFile(Client);
        break;
    }
    case enChooses::eDeleteClient:
    {
        ShowHeadScreen(enChooses::eDeleteClient);
        string AccountNumber = ReadAccountNumber();
        DeleteClient(AccountNumber, vClientsData);
        break;
    }
    case enChooses::eUpdateClientData:
    {
        ShowHeadScreen(enChooses::eUpdateClientData);

        string AccountNumber = ReadAccountNumber();

        UpdateClientData(AccountNumber, vClientsData);
        break;
    }
    case enChooses::eFindClient:
    {
        ShowHeadScreen(enChooses::eFindClient);
        string AccountNumber = ReadAccountNumber();

        if (FindClientByAccountNumber(AccountNumber, vClientsData, Client))
        {

            PrintClientCard(Client);
        }
        else
        {
            cout << "\nClient With Account Number (" << AccountNumber << ") Is Not Found!\n";
        }
        break;
    }
    case enChooses::eTransition :
    {
        ShowHeadScreen(enChooses::eTransition);

        Transaction();
        break;
    }
    case enChooses::ExitProgram:
    {
        ShowHeadScreen(enChooses::ExitProgram);
        break;
    }
    }

}

void MainChooses()
{
    enChooses UserChoose;
    do {
        system("cls");

        MainScreen();
        UserChoose = ReadChoose();

        system("cls");

        ChooseWitchChoose(UserChoose);

        cout << "\nPress Any Key Go back to main Menu...";
        system("pause");

    } while (true);

}

int main()
{

    MainChooses();

    system("pause>0");
    return 0;
}

