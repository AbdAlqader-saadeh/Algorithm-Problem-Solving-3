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
short ReadPositiveNumber(string Massage)
{
    short Number;
    do {
        cout << Massage;
        cin >> Number;
    } while (Number < 0);

    return Number;
}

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
int main()
{
    srand((unsigned)time(NULL));

    int Matrix1[3][3]{ {9 , 0 , 0 } , {  0 , 9 , 0} , { 0 , 0 , 9 } };


    cout << "Matrix 1 Numbers : " << endl;
    PrintMatrix(Matrix1, 3, 3);

    int Number = ReadPositiveNumber("Enter The Number To Count in Matrix : ");

    cout << "Number " << Number << " Cont in Matrix is "
        << CheckNumberInMatrix(Matrix1, 3, 3, Number);


    system("pause>0");
    return 0;
}

