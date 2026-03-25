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

string ReverseWordsString(string String)
{
    string MyString = "";
    
    for (short i = String.length() - 1; i >= 0;i--)
    {
        if (String[i] == ' ')
        {
            MyString += String.substr(i + 1 , String.length());

            String.erase(i + 1, String.length());
        }
    }


    return MyString;
}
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

string ReverseWordsString1(string String)
{
    vector <string> vString;

    vString = vSplit(String, " ");
    string S1 = "";
    vector <string>::iterator iter = vString.end();

    while (iter != vString.begin())
    {
        --iter;

        S1 += *iter + " ";

    }

    S1 = S1.substr(0, S1.length() - 1);

    return S1;
}
int main()
{
    string MyString = "Hello I'am AbdAlqader I'am From Jordan ";

    cout << "\nString After Reverse 1 : \n" << ReverseWordsString(MyString);

    cout << "\n\nAnother Way : \n";
    cout << "\nString After Reverse 2 : \n" << ReverseWordsString1(MyString);



    system("pause>0");
    return 0;
}

