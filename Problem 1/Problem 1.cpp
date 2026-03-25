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
void FillMatrixWithRandomNumbers(int Arr[3][3],int Rows,int Col)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Col; j++)
        {
            Arr[i][j] = RandomNumber(0, 100);
        }
    }
}
void PrintMatrix(int Arr[3][3],int Rows , int Col)
{
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Col; j++)
        {
            cout << setw(3) << Arr[i][j] << "   ";
        }
        cout << endl;
    }
}
int main()
{
    srand((unsigned)time(NULL));

    int Arr[3][3];

    FillMatrixWithRandomNumbers(Arr, 3, 3);

    cout << "Two Diamantinal Array : " << endl;
    PrintMatrix(Arr, 3, 3);

    return 0;
}
