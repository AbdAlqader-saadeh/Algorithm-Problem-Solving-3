#include <iostream>
#include <string>
#include <vector>

using namespace std;

string RemovePunctionFromString(string String)
{
    string S1 = "";

    for (short i = 0; i < String.length(); i++)
    {
        if (!ispunct(String[i]))
        {
            S1 += String[i];
        }
    }

    return S1;
}

int main()
{
    string MyString = "I'am live in Jordan , Jordan is the; best country.";

    cout << "\nString : \n" << MyString << endl;

    cout << "\nString After Remove Punctions : \n" << RemovePunctionFromString(MyString);


    system("pause>0");
    return 0;
}

