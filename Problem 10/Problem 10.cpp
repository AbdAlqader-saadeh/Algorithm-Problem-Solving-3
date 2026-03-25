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
            Arr[i][j] = RandomNumber(1, 100);
        }
    }
}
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

int SumOfMatrix(int Matrix[3][3], short Rows, short Cols)
{
    short Sum = 0;

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            Sum += Matrix[i][j];
        }
    }

    return Sum;
}
int main()
{
    srand((unsigned)time(NULL));

    int Matrix1[3][3];

    FillMatrixWithRandomNumbers(Matrix1, 3, 3);

    cout << "Matrix 1 With Random Numbers : " << endl;
    PrintMatrix(Matrix1, 3, 3);

    cout << "\nThe Sum Of Matrix Number is : " << SumOfMatrix(Matrix1, 3, 3) << endl;

    system("pause>0");
    return 0;
}

