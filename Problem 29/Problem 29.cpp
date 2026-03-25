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
// Another Way
enum enWhatToCount {
    SmallLetters = 0,
    CapitalLetter = 1,
    PuncCharacter = 2,
    All = 3,
    DigitCount = 4,
    Space = 5
};

short CountAllLetters(string S1, enWhatToCount WhatToCount = enWhatToCount::All)
{
    short Counter = 0;
    
    if (WhatToCount == enWhatToCount::All)
    {
        return S1.length();
    }

    for (short i = 0; i < S1.length(); i++)
    {

        if (WhatToCount == enWhatToCount::CapitalLetter && isupper(S1[i]))
            Counter++;

        if (WhatToCount == enWhatToCount::SmallLetters && islower(S1[i]))
            Counter++;

        if (WhatToCount == enWhatToCount::PuncCharacter && iswpunct(S1[i]))
            Counter++;

        if (WhatToCount == enWhatToCount::DigitCount && iswdigit(S1[i]))
            Counter++;

        if (WhatToCount == enWhatToCount::Space && isspace(S1[i]))
            Counter++;

    }

    return Counter;
}
char InvertLetterCase(char C1)
{
    return isupper(C1) ? tolower(C1) : toupper(C1);
}
short CountSmallLetter(string S1)
{
    short Count = 0;
    for (short i = 0; i < S1.length(); i++)
    {
        if (S1[i] != ' ' && S1[i] != '-')
            InvertLetterCase(S1[i]) == toupper(S1[i]) ? Count++ : S1[i];
    }

    return Count;
}

short CountCapitalLetter(string S1)
{
    short Count = 0;
    for (short i = 0; i < S1.length(); i++)
    {
        if (S1[i] != ' ' && S1[i] != '-')
            InvertLetterCase(S1[i]) == tolower(S1[i]) ? Count++ : S1[i];
    }

    return Count;
}
short CountCapitalLetter1(string S1)
{
    short Count = 0;
    for (short i = 0; i < S1.length(); i++)
    {
        if (isupper(S1[i]))
            Count++;
    }

    return Count;
}

short CountSmallLetter1(string S1)
{
    short Count = 0;
    for (short i = 0; i < S1.length(); i++)
    {
        if (islower(S1[i]))
            Count++;
    }

    return Count;
}

int main()
{
    string S1;
    S1 = ReadWord("Please Enter a String : \n");

    cout << "\nString Length = " << S1.length();

    cout << "\nCapital Letter Count = " << CountCapitalLetter1(S1);

    cout << "\nSmall Letter Count = " << CountSmallLetter1(S1);

    cout << "\n\nAnother Way : \n";
    cout << "\nString Length = " << CountAllLetters(S1);

    cout << "\nCapital Letter Count = " << CountAllLetters(S1 , enWhatToCount::CapitalLetter);

    cout << "\nSmall Letter Count = " << CountAllLetters(S1 , enWhatToCount::SmallLetters);

    cout << "\nPunction Count = " << CountAllLetters(S1, enWhatToCount::PuncCharacter);

    cout << "\nDigits Count = " << CountAllLetters(S1, enWhatToCount::DigitCount);

    cout << "\nSpaces Count = " << CountAllLetters(S1, enWhatToCount::Space);


    

    

    system("pause>0");
    return 0;
}

