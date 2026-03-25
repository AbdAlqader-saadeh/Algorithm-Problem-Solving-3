#include <iostream>
#include <string>
#include <vector>

using namespace std;


string ReadWord(string Massage)
{
    string Word;

    cout << Massage;
    getline(cin, Word);

    return Word;

}

vector <string> vSplit1(string S1, char Splitter)
{
    short Counter = 0;
    vector <string> vStringWords;

    string Word = "";

    cout << "\nYour String Words are : \n";
    for (short i = 0; i < S1.length();i++)
    {
        if (S1[i] != Splitter)
        {
            Word += S1[i];
        }
        else if (S1[i] == Splitter)
        {
            vStringWords.push_back(Word);
            Counter++;
        }
    }

    cout << "\nTokens = " << Counter << endl;

    return vStringWords;
}

vector <string> vSplit(string S1, string Splitter)
{
    vector <string> vStringWords;

    cout << "\nYour String Words are : \n";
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

int main()
{
    string S1;
    S1 = ReadWord("Please Enter Your String : \n");

    cout << "\nTokens = " << vSplit(S1 , ",,").size() << endl;
    for (string& Word : vSplit(S1, ",,"))
    {
        cout << Word << endl;
    }


    system("pause>0");
    return 0;
}

