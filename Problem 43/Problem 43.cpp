#include <iostream>
#include <string>
#include <vector>

using namespace std;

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

string JoinString(vector <string> vString, string Delim)
{
    string MyString = "";

    for (string& Word : vString)
    {
        MyString += Word + Delim;
    }


    return MyString.substr(0, MyString.length() - Delim.length());
}

string ToUpper(string Word)
{
    for (short i = 0; i < Word.length(); i++)
    {
        Word[i] = toupper(Word[i]);
    }

    return Word;
}

string Replace(string& String, string StringToReplace, string NewWord , bool MatchCase = true)
{
    vector <string> vString;

    vString = vSplit(String, " ");

    vector <string>::iterator iter = vString.begin();

    while (iter != vString.end())
    {
        if (MatchCase)
        {
            if (*iter == StringToReplace)
                *iter = NewWord;
        }
        else
        {
            if (ToUpper(*iter) == ToUpper(StringToReplace))
                *iter = NewWord;
        }

        iter++;
    }

    return JoinString(vString, " ");
}

int main()
{
    string MyString = "I live in Jordan , Jordan is the best country";

    cout << "\nString : \n" << MyString << endl;

    cout << "\nString After Replace 2 : \n" << Replace(MyString, "jordan", "USA");

    cout << "\n\nAnother Way : \n";
    cout << "\nString After Replace With Match Case : \n" << Replace(MyString, "jordan", "USA" , false);

    




    system("pause>0");
    return 0;
}

