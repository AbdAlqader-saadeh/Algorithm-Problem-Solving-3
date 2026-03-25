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

bool IsVowel(short Letter)
{
    char C1 = tolower(Letter);

    return ((C1 == 'a') || (C1 == 'e') || (C1 == 'i') || (C1 == 'o') || (C1 == 'u'));
}
bool Isvowel(char c) {

    char vowels[] = { 'a','e','o','u','i' };

    for (int i = 0; i < 5; i++) {

        if (tolower(c) == vowels[i])
            return true;

    }

    return false;
}
int main()
{
    char C;
    C = ReadChar("Please Enter a Character : \n");

    if (IsVowel(C))
        cout << "\n Yes Letter \'" << C << "\' Is Vowel \n";
    else
        cout << "\n No Letter \'" << C << "\' Is Not Vowel \n";


    system("pause>0");
    return 0;
}

