#include <iostream>
#include <cmath>
#include <string>
#include <limits>
#include <cstdlib>    
#include <ctime>     
#include <iomanip> 
#include <vector>
#include <fstream>
#include <filesystem>

using namespace std;

void Fill2DWithOrderedNumbers(int Arr[3][3], short From, short Rows , short Col)
{
    short Num = From;
    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Col; j++)
        {
            Arr[i][j] = Num++;
        }
    }
}
void PrintMatrix(int Arr[3][3], int Rows, int Col)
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
    short ArrSum[3];

    Fill2DWithOrderedNumbers(Arr, 1, 3, 3);

    cout << "The Following is 3x3 Ordered Matrix : " << endl;
    PrintMatrix(Arr, 3, 3);
    return 0;
}
