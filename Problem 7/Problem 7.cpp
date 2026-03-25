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

void Fill2DWithOrderedNumbers(int Arr[3][3], short From, short Rows, short Col)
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

void Fill2DWithTransposedNumbers(int Arr[3][3], short From, short Rows, short Col)
{
    short Num = From;
    for (int i = 0; i < Col; i++)
    {
        for (int j = 0; j < Rows; j++)
        {

            Arr[j][i] = Num++;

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
// Another Way
void TransposedMatrix(int Arr[3][3],int ArrTransposed[3][3], short From, short Rows, short Col)
{
    short Num = From;

    for (int i = 0; i < Rows; i++)
    {
        for (int j = 0; j < Col; j++)
        {

            ArrTransposed[j][i] = Arr[j][i];

        }
    }
}
// Or
void Transposed_SqureMatrix(int Arr[10][10], int ArrTransposed[10][10], int* Rows,int* Col)
{
    unsigned short Dimension = (*Rows > *Col) ? *Rows : *Col;

    for (unsigned short i{ 0 }; i < Dimension; i++)
    {
        for (unsigned short j{ 0 }; j < Dimension; j++)
        {

            ArrTransposed[j][i] = Arr[j][i];

        }
    }
}
int main()
{
    srand((unsigned)time(NULL));

    int Arr[3][3];
    int ArrTransposed[3][3];

    int Arr1[10][10];
    int ArrTransposed1[10][10];

    int* Rows{}, *Col{};

    Fill2DWithOrderedNumbers(Arr, 1, 3, 3);

    cout << "The Following is 3x3 Ordered Matrix : " << endl;
    PrintMatrix(Arr, 3, 3);

    Fill2DWithTransposedNumbers(Arr, 1, 3, 3);

    cout << "The Following is 3x3 Transposed Matrix : " << endl;
    PrintMatrix(Arr, 3, 3);

    // Another Way
    TransposedMatrix(Arr, ArrTransposed, 1, 3, 3);

    cout << "Another Way : " << endl;
    cout << "The Following is 3x3 Transposed Matrix : " << endl;
    PrintMatrix(ArrTransposed, 3, 3);
    // Dynamic 
    Rows = new int;
    Col = new int;

    *Rows = 4;
    *Col = 5;

    Transposed_SqureMatrix(Arr1, ArrTransposed1, Rows, Col);

    cout << "Another Way : " << endl;
    cout << "The Following is 3x3 Transposed Matrix : " << endl;
    PrintMatrix(ArrTransposed, 3, 3);

    delete Rows;
    delete Rows;

    return 0;
}
