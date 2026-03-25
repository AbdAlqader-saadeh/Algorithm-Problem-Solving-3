#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <iomanip>

using namespace std;

void PrintFibonacciSeriesUsingForLoop(short Number)
{
    short Previous1 = 1, Previous2 = 0;
    short Sum = 0;

    cout << "\Print Fibonacci Series Using For Loop : \n" << "1  ";
    for (short i = 2; i <= Number;i++)
    {
        
        Sum = Previous1 + Previous2;

        cout << Sum << "  "; 

        Previous2 = Previous1;
        Previous1 = Sum;

    }
}
int main()
{
    PrintFibonacciSeriesUsingForLoop(10);
    

    system("pause>0");
    return 0;
}
