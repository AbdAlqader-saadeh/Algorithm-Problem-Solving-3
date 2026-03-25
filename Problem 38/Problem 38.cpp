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

string TrimLeft(string S1)
{
    short i = 0;
    while (i < S1.length() && S1[i] == ' ')
        i++;

    return S1.substr(i);
}
string TrimRight(string S1)
{
    short i = 0;
    while (i < S1.length() && S1[S1.length() - 1 - i] == ' ')
        i++;

    return S1.substr(0 , S1.length() - 1 - i);
}

string Trim(string S1)
{
    return TrimLeft(TrimRight(S1));
}
// Another Way
string TrimLeft1(string S1)
{

    for (size_t i = 0; i < S1.length(); i++)
    {

        if (S1[i] != ' ')
        {
            return S1.substr(i, S1.length() - i);
        }

    }

    return "";
}
string TrimRight1(string S1)
{
    for (size_t i = S1.length(); i >= 0 ; i--)
    {
        if (S1[i] != ' ')
        {
            return S1.substr(0, i + 1);
        }
    }

    return "";
}
string Trim1(string& S1)
{
    return TrimLeft1(TrimRight1(S1));
}
int main()
{
   
    string S1;
    S1 = ReadWord("Please Enter Your String : \n");

    cout << "\nTrim Left = " << TrimLeft(S1) << endl;

    cout << "\nTrim Right = " << TrimRight(S1) << endl;

    cout << "\nTrim = " << Trim(S1);

    cout << "\n\nAnother Way : \n";
    cout << "\nTrim Left = " << TrimLeft1(S1) << endl;

    cout << "\nTrim Right = " << TrimRight1(S1) << endl;

    cout << "\nTrim = " << Trim1(S1);
    system("pause>0");
    return 0;
}

