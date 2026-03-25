#include <iostream>
#include <string>
#include "Problem 24.h"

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

string UpperFirstLetterOfEachWord(string &Words)
{
    bool isFirstLetter = true;

    
    for (short i = 0; i < Words.length(); i++)
    {
        if (Words[i] != ' ' && isFirstLetter)
        {
            Words[i] = toupper(Words[i]);
        }

        isFirstLetter = (Words[i] == ' ') ? true : false;

    }
    return Words;   
}

int main()
{
    string S1 = ReadWord("Please Enter Your String : \n");

    S1 = UpperFirstLetterOfEachWord(S1);

    cout << "String after Conversion :\n";
    cout << S1 << endl;
    system("pause>0");
}

