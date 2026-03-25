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
void PrintSumEachRow(int Arr[3][3], int Rows, int Col)
{
    cout << "\nThe Following Are the sum of each row in Matrix : " << endl;
    for (int i = 0; i < Col; i++)
    {
        cout << "Row " << i + 1 << " Sum = " << RowSum(Arr, i, Col) << endl;
    }
}
int main()
{
    srand((unsigned)time(NULL));

    int Arr[3][3];

    FillMatrixWithRandomNumbers(Arr, 3, 3);

    cout << "Two Diamantinal Array : " << endl;
    PrintMatrix(Arr, 3, 3);

    cout << "\nThe Following Are the sum of each row in Matrix : " << endl;

    PrintSumOfMatrixRows(Arr, 3, 3);

    // Another Way
    PrintSumEachRow(Arr, 3, 3);
    return 0;
}
