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
void PrintIntersectedNumbers(int Matrix1[3][3], int Matrix2[3][3], short Rows, short Cols)
{
    int Number;
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            Number = Matrix1[i][j];
            if (CheckNumberInMatrix(Matrix2 , Rows , Cols , Number))
                cout << setw(3) << Matrix1[i][j] << "   ";

        }

    }
}

void PrintSameNumberInMatrices(int Matrix1[3][3], int Matrix2[3][3], short Rows, short Cols)
{

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {

            if (Matrix1[i][j] == Matrix2[i][j])
                cout << setw(3) << Matrix1[i][j] << "    ";

        }

    }
}
int main()
{
    srand((unsigned)time(NULL));

    int Matrix1[3][3]{ { 22, 55 , 0 } , {  77 , 9 , 0 } , { 33 , 54 , 9 } };
    int Matrix2[3][3]{ { 22, 5 , 0 } , {  77 , 3 , 0 } , { 73 , 4 , 9 } };


    cout << "Matrix 1 Numbers : " << endl;
    PrintMatrix(Matrix1, 3, 3);

    cout << "Matrix 2 Numbers : " << endl;
    PrintMatrix(Matrix2, 3, 3);

    cout << "\nIntersected Numbers are : ";
    PrintSameNumberInMatrices(Matrix1, Matrix2, 3, 3);

    cout << "Another Way : " << endl;
    cout << "\nIntersected Numbers are : ";
    PrintIntersectedNumbers(Matrix1, Matrix2, 3, 3);

    system("pause>0");
    return 0;
}

