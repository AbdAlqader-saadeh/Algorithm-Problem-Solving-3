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

char ReadChar(string Massage)
{
    char Char;

    cout << Massage;
    cin >> Char;

    return Char;

}

short CountHowRepeatedChar(string S1 , char Letter)
{
    short Counter = 0;
    for (short i = 0; i < S1.length(); i++)
    {
        if (S1[i] == Letter)
            Counter++;
    }

    return Counter;
}
int main()
{
    string S1;
    S1 = ReadWord("\nPlease Enter a String : \n");

    char C1;
    C1 = ReadChar("\nPlease Enter Your Character : \n");

    cout << "\nLetter \'" << C1 << "\' Count = " << CountHowRepeatedChar(S1, C1);

   

    system("pause>0");
    return 0;
}

