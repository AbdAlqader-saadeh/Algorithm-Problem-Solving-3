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

void  MedalRow(int Matrix[3][3],int Arr[3], short Length, short Row)
{
    for (short j = 0; j < Length;j++)
    {
        Arr[j] = Matrix[Row][j] ;
         cout << Arr[j];
    }
       
}
void MedalCol(int Matrix[3][3], int Arr[3], short Length , short Col)
{
    for (short j = 0; j < Length;j++)
         Arr[j] = Matrix[j][Col];

}
void Print1DArray(int Arr[3], short Length)
{
    cout << endl;
    for (short i = 0 ; i < Length ; i++)
    {
        cout << Arr[i] << "   ";
    }
}
// Another Way 
void PrintMedalRow(int Matrix[3][3], short Rows, short Cols)
{
    int MedalRow = (Rows / 2);

    for (int i = 0; i < Cols; i++)
    {
        printf("%0*d   ",2, Matrix[MedalRow][i]);
    }
}
void PrintMedalCol(int Matrix[3][3], short Rows, short Cols)
{
    short MedalCol = (Cols / 2);

    for (int i = 0; i < Rows; i++)
    {
        printf("%0*d   ",2, Matrix[i][MedalCol]);
    }
}
int main()
{
    srand((unsigned)time(NULL));

    int Matrix1[3][3], Arr[3];

    FillMatrixWithRandomNumbers(Matrix1, 3, 3);

    cout << "Matrix 1 With Random Numbers : " << endl;
    PrintMatrix(Matrix1, 3, 3);

    cout << "\nMedal Row Of Matrix : " << endl;
    MedalRow(Matrix1, Arr, 3, 1);

    Print1DArray(Arr, 3);

    cout << "\nMedal Col Of Matrix : " << endl;
    MedalCol(Matrix1, Arr, 3, 1);
    Print1DArray(Arr, 3);

    // Another Way
    cout << "Another Way : " << endl;
    cout << "\nPrint Medal Row : " << endl;
    PrintMedalRow(Matrix1, 3, 3);

    cout << "\nPrint Medal COl : " << endl;
    PrintMedalCol(Matrix1, 3, 3);
    system("pause>0");
    return 0;
}

