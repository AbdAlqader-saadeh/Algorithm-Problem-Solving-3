#include <iostream>
#include <string>
#include <vector>

using namespace std;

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
// Over Loading
string Join(vector <string> vString, string Joiner)
{
    string MyString = "";

    for (string& Word : vString)
    {
        MyString += Word;

        if (Word != vString.back())
            MyString += Joiner;
    }


    return MyString;
}
string Join(string vString[], short Length , string Delim)
{
    string MyString = "";

    for (short i = 0 ; i < Length;i++)
    {
        MyString += vString[i];

        if (i != Length - 1)
            MyString += Delim;
    }


    return MyString;
}
// Another Way
string JoinString(string vString[], short Length, string Delim)
{
    string MyString = "";

    for (short i = 0; i < Length;i++)
    {
        MyString += vString[i] + Delim;
    }


    return MyString.substr(0, MyString.length() - Delim.length());
}

int main()
{
    vector <string> vString{ "Rami" , "Jamal" , "Jmeel" , "fade" };

    string ArrString[] = {"Rami" , "Jamal" , "Jmeel" , "fade"};


    cout << "\nTokens = " << Join(vString, " | ").size() << endl;

    cout << "\nVector String After Join : \n" << Join(vString, " | ");

    cout << "\nJoin Array Type String : \n";
    cout << "\nArray String After Join : \n" << Join(ArrString, 4 , " | ");

    cout << "\nAnother Way : \n";
    cout << "Array String After Join : \n" << JoinString(ArrString, 4, " | ");




    system("pause>0");
    return 0;
}

