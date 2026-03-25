#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <iomanip>

using namespace std;

void PrintMatrix(int Arr[3][3], int Rows, int Col)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Col; j++)
        {
            printf("%0*d   ", 2, Arr[i][j]);
        }
        cout << endl;
    }
}
short CheckRepeatedNumberInMatrix(int Matrix1[3][3], short Rows, short Cols, short CheckNumber)
{
    short Repeated = 0;

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {

            if (Matrix1[i][j] == CheckNumber)
                Repeated++;

        }

    }

    return Repeated;
}
// This is best Practise For good Performance
bool CheckNumberInMatrix(int Matrix1[3][3], short Rows, short Cols, short CheckNumber)
{
    

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {

            if (Matrix1[i][j] == CheckNumber)
                return true;

        }

    }

    return false;
}
// Another Way
bool CheckNumberInMatrix1(int Matrix1[3][3], short Rows, short Cols, short CheckNumber)
{
    return (CheckRepeatedNumberInMatrix(Matrix1, 3, 3, CheckNumber) != 0);
}

short ReadPositiveNumber(string Massage)
{
    short Number;
    do {
        cout << Massage;
        cin >> Number;
    } while (Number < 0);

    return Number;
}
int main()
{
    srand((unsigned)time(NULL));

    //int Matrix1[3][3]{ {9 , 0 , 0 } , {  0 , 9 , 0} , { 0 , 0 , 9 } };
    int Matrix1[3][3]{ {9 , 4 , 0 } , {  4 , 9 , 0 } , { 4 , 4 , 9 } };

    cout << "Matrix 1 Numbers : " << endl;
    PrintMatrix(Matrix1, 3, 3);

    short Number = ReadPositiveNumber("Enter The Number To look For in Matrix : ");

    if (CheckNumberInMatrix(Matrix1, 3, 3 ,Number))
        cout << "\nYes It is There :-)\n";
    else
        cout << "\nNo It Is Not There :-(";

    cout << "\nAnother Way : ";
    if (CheckNumberInMatrix1(Matrix1, 3, 3 , Number))
        cout << "\nYes : Matrix are Sparce :-)\n";
    else
        cout << "\nNo : Matrix are Not Sparce :-(";


    system("pause>0");
    return 0;
}

