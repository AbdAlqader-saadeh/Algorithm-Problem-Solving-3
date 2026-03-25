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

short HowManyWordInString(string S1)
{
    short Counter = 1;

    for (short i = 0; i < S1.length();i++)
    {

        if (S1[i] == ' ')
            Counter++;

    }
    return Counter;
}
// Another Way
short HowManyWordsInString(string S1)
{
    string delim = " ";

    short Counter = 0;

    short Pos = 0;
    string sWord;
    while ((Pos = S1.find(delim)) != std::string::npos)
    {
        sWord = S1.substr(0, Pos);
        if (sWord != "")
            Counter++;


        S1.erase(0, Pos + delim.length());
    }
    if (S1 != "")
        Counter++;

    return Counter;
}
int main()
{
    string S1;
    S1 = ReadWord("Please Enter Your String : \n");

    cout << "\nThe Number Of Words In Your String : " << HowManyWordsInString(S1);


    system("pause>0");
    return 0;
}

