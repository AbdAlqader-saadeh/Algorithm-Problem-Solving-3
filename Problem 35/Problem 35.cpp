#include <iostream>
#include <string>

using namespace std;


string ReadWord(string Massage)
{
    string Word;

    cout << Massage;
    getline(cin, Word);

    return Word;

}

void PrintEachWordInString(string S1)
{
    cout << "\nYour String Words are : \n";
    for (short i = 0; i < S1.length();i++)
    {
        if (S1[i] != ' ')
            cout << S1[i];
        else
            cout << "\n";
    }
}
// Another Way
void PrintEachWordinString(string S1)
{
    string delim = " ";

    cout << "\nYour String Words are : \n";
    short Pos = 0;
    string sWord;
    while ((Pos = S1.find(delim)) != std::string::npos)
    {
        sWord = S1.substr(0, Pos);
            if (sWord != "")
                cout << sWord << endl;


        S1.erase(0, Pos + delim.length());
    }

    if (S1 != "")
        cout << S1 << endl; 
}
// Another Way
void PrintEachWordInString(string S1) {
    bool isFirstLetter = true;

    for (short i = 0; i < S1.length(); i++) {

        if (S1[i] != ' ' && isFirstLetter) {
            for (short j = i; j < S1.length(); j++) {
                if (S1[j] != ' ') {
                    cout << S1[j];
                }
                else {
                    break;
                }

            }
            cout << endl;
        }

        isFirstLetter = (S1[i] == ' ') ? true : false;
    }
}
int main()
{
    string S1;
    S1 = ReadWord("Please Enter Your String : \n");

    PrintEachWordinString(S1);


    system("pause>0");
    return 0;
}

