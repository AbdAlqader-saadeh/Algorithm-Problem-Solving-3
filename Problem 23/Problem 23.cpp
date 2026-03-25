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
    for (char &Word : Words)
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

void PrintFirstLetterOfEachWord(string Words)
{
    cout << "First Letter Of This String : " << endl;


    bool isFirstLetter = true;

   
    for (short i = 0 ; i < Words.length(); i++)
    {
        if (Words[i] != ' ' && isFirstLetter)
            cout << Words[i] << endl;
        

        isFirstLetter = (Words[i] == ' ') ? true : false;

    }

}

int main()
{
    string Words = ReadWord("Please Enter Your String : \n");

    PrintFirstCharFromWord(Words);

    cout << "Another Solution : \n";
    PrintFirstLetterOfEachWord(Words);
    system("pause>0");
}

