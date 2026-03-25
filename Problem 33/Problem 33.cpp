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

short CountVowels(string S1)
{
    short Counter = 0;
    for (short i = 0; i < S1.length();i++)
    {
        if (Isvowel(S1[i]))
            Counter++;
    }
    return Counter;
}
int main()
{
    string S1;
    S1 = ReadWord("Please Enter Your String : \n");

    cout << "\n Number of Vowel is " << CountVowels(S1);


    system("pause>0");
    return 0;
}

