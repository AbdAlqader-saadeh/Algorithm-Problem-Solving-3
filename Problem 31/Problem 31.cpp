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

short CountHowRepeatedChar(string S1, char Letter)
{
    short Counter = 0;
    for (short i = 0; i < S1.length(); i++)
    {
        if (S1[i] == Letter)
            Counter++;
    }

    return Counter;
}
short CountHowRepeatedLetterWithMatchCase(string S1, char Letter)
{
    short Counter = 0;
    for (short i = 0; i < S1.length(); i++)
    {
        if (S1[i] == tolower(Letter) || S1[i] == toupper(Letter))
            Counter++;
    }

    return Counter;
}
// Another Way
short CountLetter(string S1, char Letter, bool MatchCase = true)
{
    short Counter = 0;
    for (short i = 0; i < S1.length(); i++)
    {
        if (MatchCase)
        {
            if (S1[i] == Letter)
                Counter++;
        }
        else
        {
            if (toupper(S1[i]) == toupper(Letter))
                Counter++;
        }
    }

    return Counter;
}
char InvertLetterCase(char C1)
{
    return isupper(C1) ? tolower(C1) : toupper(C1);
}
int main()
{
    string S1;
    S1 = ReadWord("\nPlease Enter a String : \n");

    char C1;
    C1 = ReadChar("\nPlease Enter Your Character : \n");

    cout << "\nLetter \'" << C1 << "\' Count = " << CountHowRepeatedChar(S1, C1);

    cout << "\nLetter \'" << C1 << "\' Or \'" << InvertLetterCase(C1) << "\'  Count = " << CountHowRepeatedLetterWithMatchCase(S1, C1);

    cout << "\n\nAnother Way : \n";
    cout << "\nLetter \'" << C1 << "\' Count = " << CountLetter(S1, C1);

    cout << "\nLetter \'" << C1 << "\' Or \'" << InvertLetterCase(C1) << "\'  Count = " << CountLetter(S1, C1 , false);
    
    

    system("pause>0");
    return 0;
}

