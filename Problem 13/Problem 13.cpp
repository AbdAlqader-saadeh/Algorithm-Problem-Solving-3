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

bool IsIdentityMatrix(int Matrix1[3][3], short Rows, short Cols)
{
    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {

            if (i == j && Matrix1[i][j] != 1)
            {
                return false;
            }
            else if (i != j && Matrix1[i][j] != 0) {
                return false;
            }        

        }
    }
    return true;
}

int main()
{
    srand((unsigned)time(NULL));

    int Matrix1[3][3] { {1 , 0 , 0 } , {  0 , 1 , 0} , { 0 , 0 , 1 } };
    //int Matrix1[3][3]{ {1 , 2 , 3 } , {  3 , 1 , 0} , { 5 , 0 , 1 } };


    cout << "Matrix 1 Numbers : " << endl;
    PrintMatrix(Matrix1, 3, 3);

    if (IsIdentityMatrix(Matrix1, 3, 3))
        cout << "\nYes : both Matrix are Identity :-)\n";
    else
        cout << "\nNo : Matrix are Not Identity :-(";


    system("pause>0");
    return 0;
}

