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

bool IsSparceMatrix(int Matrix1[3][3], short Rows, short Cols)
{
    short NumberOfDigits = 0 , NumberOfZeros = 0;

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {

            if (Matrix1[i][j] == 0)
                NumberOfZeros++;
            else
                NumberOfDigits++;

        }

    }

    return (NumberOfZeros > NumberOfDigits);
}
// Another Way
short CheckNumberInMatrix(int Matrix1[3][3], short Rows, short Cols, short CheckNumber)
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

bool IsSparceMatrix1(int Matrix1[3][3], short Rows, short Cols)
{
    short MatrixSize = Rows * Cols;

    return (CheckNumberInMatrix(Matrix1, Rows, Cols, 0) >= (MatrixSize / 2));
}
int main()
{
    srand((unsigned)time(NULL));

    //int Matrix1[3][3]{ {9 , 0 , 0 } , {  0 , 9 , 0} , { 0 , 0 , 9 } };
    int Matrix1[3][3]{ {9 , 4 , 0 } , {  4 , 9 , 0 } , { 4 , 4 , 9 } };

    cout << "Matrix 1 Numbers : " << endl;
    PrintMatrix(Matrix1, 3, 3);

    if (IsSparceMatrix(Matrix1, 3, 3))
        cout << "\nYes : Matrix are Sparce :-)\n";
    else
        cout << "\nNo : Matrix are Not Sparce :-(";

    cout << "\nAnother Way : " << endl;
    if (IsSparceMatrix1(Matrix1, 3, 3))
        cout << "\nYes : Matrix are Sparce :-)\n";
    else
        cout << "\nNo : Matrix are Not Sparce :-(";


    system("pause>0");
    return 0;
}

