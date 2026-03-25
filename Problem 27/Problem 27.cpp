#include <iostream>
#include <string>

using namespace std;

char ReadChar(string Massage)
{
    char Char;

    cout << Massage;
    cin >> Char;

    return Char;

}

char ToggleCaseLetter(char C1)
{
    if (C1 == toupper(C1))
        C1 = tolower(C1);
    else if (C1 == tolower(C1))
        C1 = toupper(C1);
    
    return C1;
}
// Another Way
char InvertLetterCase(char C1)
{
    return isupper(C1) ? tolower(C1) : toupper(C1);
}
int main()
{
    char C;
    C = ReadChar("Please Enter a Character : \n");

    char C1 = ToggleCaseLetter(C);

    cout << "\nCharacter after Conversion :\n";
    cout << C1 << endl;

    cout << "\nAnother Way : ";
    char C2 = InvertLetterCase(C);

    cout << "\nCharacter after Conversion :\n";
    cout << C2 << endl;

    system("pause>0");
    return 0;
}

