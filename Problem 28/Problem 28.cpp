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

string InvertAllLetterInString(string S1)
{
    for (short i = 0; i < S1.length(); i++)
    {
        if (S1[i] == toupper(S1[i]))
            S1[i] = tolower(S1[i]);
        else
            S1[i] = toupper(S1[i]);
    }

    return S1;
}
// Another Way
char InvertLetterCase(char C1)
{
    return isupper(C1) ? tolower(C1) : toupper(C1);
}
string InvertAllLettersCase(string S1)
{
    for (short i = 0; i < S1.length(); i++)
    {
        S1[i] = InvertLetterCase(S1[i]);
    }

    return S1;
}
int main()
{
    string S1;
    S1 = ReadWord("Please Enter a String : \n");

    string S2 = InvertAllLetterInString(S1);

    cout << "\nString After Inverting All Letters Case :\n";
    cout << S2 << endl;

    cout << "Another Way : ";
    string S3 = InvertAllLettersCase(S1);

    cout << "\nString After Inverting All Letters Case :\n";
    cout << S3 << endl;

    system("pause>0");
    return 0;
}

