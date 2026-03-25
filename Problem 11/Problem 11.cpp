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
            Arr[i][j] = RandomNumber(1, 10);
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

void isMatricesEquals(int Matrix1[3][3], int Matrix2[3][3],
    short Rows, short Cols)
{
    short SumMatrix1 = SumOfMatrix(Matrix1, Rows, Cols);
    short SumMatrix2 = SumOfMatrix(Matrix2 ,Rows, Cols);

    if (SumMatrix1 == SumMatrix2)
        cout << "Matrices are Equal :-)\n";
    else
        cout << "Matrices are Not Equal :-(";
}
// Best Practice
bool isMatricesEquals2(int Matrix1[3][3], int Matrix2[3][3],
    short Rows, short Cols)
{
    return (SumOfMatrix(Matrix1, Rows, Cols) == SumOfMatrix(Matrix2, Rows, Cols));


}
int main()
{
    srand((unsigned)time(NULL));

    int Matrix1[3][3] , Matrix2[3][3];

    FillMatrixWithRandomNumbers(Matrix1, 3, 3);
    FillMatrixWithRandomNumbers(Matrix2, 3, 3);


    cout << "Matrix 1 With Random Numbers : " << endl;
    PrintMatrix(Matrix1, 3, 3);

    cout << "Matrix 2 With Random Numbers : " << endl;
    PrintMatrix(Matrix2, 3, 3);

    isMatricesEquals(Matrix1, Matrix2, 3, 3);
    // Another Way
    if (isMatricesEquals2(Matrix1 , Matrix2 , 3 ,3))
        cout << "\nMatrices are Equal :-)\n";
    else
        cout << "\nMatrices are Not Equal :-(";


    system("pause>0");
    return 0;
}

