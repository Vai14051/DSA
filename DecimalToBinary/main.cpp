#include <iostream>
#include<cmath>
using namespace std;

int decimalToBinaryMethod1(int n)
{
    int binaryno = 0;
    int multiplier = 1;
    while (n > 0)
    {
        int bit = n & 1;
        binaryno = bit * multiplier + binaryno;
        multiplier *= 10;
        n = n >> 1;
    }
    return binaryno;
}

int decimialToBinaryMethod2(int n)
{
    int binaryno = 0;
    int multiplier = 1;
    while (n > 0)
    {
        int bit = n % 2;
        binaryno = bit * multiplier + binaryno;
        multiplier *= 10;
        n = n / 2;
    }
    return binaryno;
}

// Binary to decimal 
int btoD(int n)
{
    int dec = 0;
    int i = 0;
    while (n)
    {
        int bit = n % 10;
        dec = dec + bit * (int)round(pow(2, i++));
        n /= 10;
    }
    return dec;
}

int main()
{
    // division method
    int n;
    cin >> n;

    cout<<decimalToBinaryMethod1(n)<<endl;
    cout<<decimialToBinaryMethod2(n); 
}