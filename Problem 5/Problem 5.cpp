#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <iomanip>

using namespace std;

int RandomNumber(int From, int To)
{
    int RandomNumber = rand() % (To - From + 1) + From;

    return RandomNumber;

}
void FillMatrixWithRandomNumbers(int Arr[3][3], int Rows, int Col)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Col; j++)
        {
            Arr[i][j] = RandomNumber(0, 100);
        }
    }
}
void PrintMatrix(int Arr[3][3], int Rows, int Col)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Col; j++)
        {
            cout << setw(3) << Arr[i][j] << "   ";
        }
        cout << endl;
    }
}
void PrintSumOfMatrixRows(int Arr[3][3], int Rows, int Col)
{
    int Sum;
    for (int i = 0; i < Rows; i++)
    {
        Sum = 0;
        for (int j = 0; j < Col; j++)
        {
            Sum += Arr[i][j];
        }
        cout << "Row " << i + 1 << " Sum = " << Sum << endl;;
    }
}
// Another Way
int ColSum(int Arr[3][3], short Row, short ColNumber)
{
    int Sum = 0;
    for (short j = 0; j < Row;j++)
    {
        Sum += Arr[j][ColNumber];
    }
    return Sum;
}

void FillArraySumEachCol(int Arr[3][3],short ArrSum[3], short Rows, short Col)
{
    for (short i = 0; i < Col; i++)
    {

        ArrSum[i] = ColSum(Arr, Rows, i);

    }
}
void PrintSumEachCol(short ArrSum[3], short length)
{
    cout << "\nThe Following Are the sum of each row in Matrix : " << endl;
    for (short i = 0; i < length; i++)
    {
        cout << "Col " << i + 1 << " Sum = " << ArrSum[i] << endl;
    }
}
int main()
{
    srand((unsigned)time(NULL));

    int Arr[3][3];
    short ArrSum[3];

    FillMatrixWithRandomNumbers(Arr, 3, 3);

    cout << "Two Diamantinal Array : " << endl;
    PrintMatrix(Arr, 3, 3);

    FillArraySumEachCol(Arr,ArrSum, 3, 3);

    PrintSumEachCol(ArrSum, 3);
    return 0;
}
