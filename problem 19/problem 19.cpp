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

void PrintMinAndMaxNumber(int MinNumber, int MaxNumber)
{
    cout << "\nMinimum Number is : " << MinNumber << endl;
    cout << "\Max Number is : " << MaxNumber << endl;

}

// This is best Practise For good Performance
void PrintMinAndMaxNumberInMatrix(int Matrix1[3][3], short Rows, short Cols)
{
    int MinNumber = Matrix1[0][0];
    int MaxNumber = Matrix1[0][0];


    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (Matrix1[i][j] > MaxNumber)
                MaxNumber = Matrix1[i][j];
            else if (Matrix1[i][j] < MinNumber)
                MinNumber = Matrix1[i][j];

        }

    }

    PrintMinAndMaxNumber(MinNumber, MaxNumber);
}
// Another Way
int MinNumberInMatrix(int Matrix1[3][3], short Rows, short Cols)
{
    int MinNumber = Matrix1[0][0];

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (Matrix1[i][j] < MinNumber)
                MinNumber = Matrix1[i][j];
        }

    }

    return MinNumber;
}
int MaxNumberInMatrix(int Matrix1[3][3], short Rows, short Cols)
{
    int MaxNumber = Matrix1[0][0];

    for (short i = 0; i < Rows; i++)
    {
        for (short j = 0; j < Cols; j++)
        {
            if (Matrix1[i][j] > MaxNumber)
                MaxNumber = Matrix1[i][j];
        }

    }

    return MaxNumber;
}
int main()
{
    srand((unsigned)time(NULL));

    //int Matrix1[3][3]{ {9 , 0 , 0 } , {  0 , 9 , 0} , { 0 , 0 , 9 } };
    int Matrix1[3][3]{ {40 , 4 , 50 } , {  4 , 90 , 5 } , { 4 , 70 , 9 } };

    cout << "Matrix 1 Numbers : " << endl;
    PrintMatrix(Matrix1, 3, 3);

    PrintMinAndMaxNumberInMatrix(Matrix1, 3, 3);

    cout << "Another Way : " << endl;
    cout << "Minimum Number is Matrix : " << MinNumberInMatrix(Matrix1, 3, 3) << endl;
    cout << "Max Number is Matrix : " << MaxNumberInMatrix(Matrix1, 3, 3) << endl;

    system("pause>0");
    return 0;
}

