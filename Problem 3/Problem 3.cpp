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
int RowSum(int Arr[3][3], int Row, int Col)
{
    int Sum = 0;
    for (short j = 0; j < Col;j++)
    {
        Sum += Arr[Row][j];
    }
    return Sum;
}
void FillSumArray(int Arr[3][3], short SumArray[3], short Rows, short Col)
{
    for (int i = 0; i < Col; i++)
    {
        SumArray[i] = RowSum(Arr, i, Col);
    }
}
void PrintSumArray(short ArrSum[3], short length)
{
    cout << "\nThe Following Are the sum of each row in Matrix : " << endl;
    for (int i = 0; i < length;i++)
    {
        cout << "Row " << i + 1 << " Sum = " << ArrSum[i] << endl;
    }
}
int main()
{
    srand((unsigned)time(NULL));

    int Arr[3][3];
    short ArrSum[3];

    FillMatrixWithRandomNumbers(Arr, 3, 3);
    cout << "Matrix 3x3 With Random Numbers : " << endl;
    PrintMatrix(Arr, 3, 3);

    FillSumArray(Arr,ArrSum, 3, 3);

    PrintSumArray(ArrSum, 3);
    return 0;
}
