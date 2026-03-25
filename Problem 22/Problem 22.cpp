#include <iostream>
#include <string>
#include <cstdlib>
#include <ctime>
#include <iomanip>

using namespace std;

void PrintFibonacciSeriesRecurssion(short Number , short Prev1 = 1, short Prev2 = 0)
{
    if (Number > 1)
    {
        short Sum = 0;
        Sum = Prev1 + Prev2;

        cout << Sum << "  ";

        Prev2 = Prev1;
        Prev1 = Sum;

        
        PrintFibonacciSeriesRecurssion(Number - 1, Prev1 , Prev2);

    }
}
int main()
{

    cout << "\Print Fibonacci Series Recursion : \n" << "1  ";
    PrintFibonacciSeriesRecurssion(15);


    system("pause>0");
    return 0;
}
