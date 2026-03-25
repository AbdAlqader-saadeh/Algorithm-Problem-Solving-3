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
bool Isvowel(char c) {

    char vowels[] = { 'a','e','o','u','i' };

    for (int i = 0; i < 5; i++) {

        if (tolower(c) == vowels[i])
            return true;

    }

    return false;
}

void PrintAllVowels(string S1)
{
    cout << "\nVowel in String are : ";
    for (short i = 0; i < S1.length();i++)
    {
        if (Isvowel(S1[i]))
            cout << S1[i] << "   ";
    }
}
int main()
{
    string S1;
    S1 = ReadWord("Please Enter Your String : \n");

    PrintAllVowels(S1);


    system("pause>0");
    return 0;
}

