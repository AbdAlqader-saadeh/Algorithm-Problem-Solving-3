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

void PrintFirstCharFromWord(string Words)
{
    cout << "First Letter Of This String : " << endl;


    bool NewWord = false;

    cout << Words.at(0) << endl;
    for (char& Word : Words)
    {
        if (Word == ' ')
            NewWord = true;
        else if (NewWord)
        {

            cout << Word << endl;
            NewWord = false;

        }

    }

}

string ToUpperAllString(string& Words)
{

    for (short i = 0; i < Words.length(); i++)
    {
        Words[i] = toupper(Words[i]);

    }
    return Words;
}
string ToLowerAllString(string& Words)
{

    for (short i = 0; i < Words.length(); i++)
    {
        Words[i] = tolower(Words[i]);

    }
    return Words;
}
int main()
{
    string S1 = ReadWord("Please Enter Your String : \n");

    S1 = ToUpperAllString(S1);

    cout << "\nString after Upper :\n";
    cout << S1 << endl;

    S1 = ToLowerAllString(S1);

    cout << "\nString after Lower :\n";
    cout << S1 << endl;

    system("pause>0");
}

