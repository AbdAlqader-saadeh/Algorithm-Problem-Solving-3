#include <iostream>
#include <string>
#include <vector>

using namespace std;

// Another Way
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

string Replace(string &String, string StringWord, string NewWord)
{
    vector <string> vString;

    vString = vSplit(String, " ");

    string S1 = "";
    vector <string>::iterator iter = vString.begin();

    while (iter != vString.end())
    {
        if (*iter == StringWord)
            *iter = NewWord;

        iter++;
    }

    S1 = JoinString(vString, " ");

    return S1;
}

string ReplaceWithBuiltInFuction(string& String, string StringToReplace, string sReplaceTo)
{

    short Pos = String.find(StringToReplace);

    while (Pos != std::string::npos)
    {
        String = String.replace(Pos, StringToReplace.length(), sReplaceTo);
        Pos = String.find(StringToReplace);
    }

    return String;
}
int main()
{
    string MyString = "I live in Jordan , Jordan is the best country";

    cout << "\nString : \n" << MyString << endl;
    
    cout << "\nString After Replace 2 : \n" << Replace(MyString , "Jordan" , "USA");
    cout << "\n\nAnother Way : ";
    cout << "\nString After Replace 2 : \n" << ReplaceWithBuiltInFuction(MyString, "Jordan", "USA");




    system("pause>0");
    return 0;
}

