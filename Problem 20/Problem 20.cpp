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
bool IsPalindromeMatrix(int Matrix1[3][3], short Rows, short Cols)
{

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (Matrix1[i][j] != Matrix1[i][2 - j])
                return false;
        }
    }

    return true;
   
}
// Another Way
bool IsPalindromeMatrix1(int Matrix1[3][3], short Rows, short Cols)
{

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (Matrix1[i][j] != Matrix1[i][Cols - 1 - j])
                return false;
        }
    }

    return true;

}
int main()
{
    srand((unsigned)time(NULL));

    //int Matrix1[3][3]{ {9 , 0 , 0 } , {  0 , 9 , 0} , { 0 , 0 , 9 } };
    int Matrix1[3][3]{ {50 , 20 , 50 } , {  90 , 90 , 90 } , { 70 , 30 , 70 } };

    cout << "Matrix 1 Numbers : " << endl;
    PrintMatrix(Matrix1, 3, 3);

    if (IsPalindromeMatrix1(Matrix1, 3, 3))
        cout << "Yes : Matrix is Palindrome :-)";
    else
        cout << "NO : Matrix is Not Palindrome :-(";

    system("pause>0");
    return 0;
}

