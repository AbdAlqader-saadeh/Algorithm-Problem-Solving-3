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

void MultiTwoArrays(int Matrix1[3][3], int Matrix2[3][3],
    int MatrixResult[3][3], int Rows, int Col)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Col; j++)
        {
            MatrixResult[i][j] = Matrix1[i][j] * Matrix2[i][j];
        }
    }
}
int main()
{
    srand((unsigned)time(NULL));

    int Matrix1[3][3], Matrix2[3][3];

    int MatrixResult[3][3];

    FillMatrixWithRandomNumbers(Matrix1, 3, 3);
    FillMatrixWithRandomNumbers(Matrix2, 3, 3);

    cout << "Matrix 1 With Random Numbers : " << endl;
    PrintMatrix(Matrix1, 3, 3);

    cout << "Matrix 2 With Random Numbers : " << endl;
    PrintMatrix(Matrix2, 3, 3);

    MultiTwoArrays(Matrix1, Matrix2, MatrixResult, 3, 3);

    cout << "Results Array 1 * Array 2 : " << endl;
    PrintMatrix(MatrixResult, 3, 3);


    system("pause>0");
    return 0;
}

