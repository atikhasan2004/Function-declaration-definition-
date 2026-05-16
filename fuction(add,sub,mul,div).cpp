#include<iostream>
using namespace std;
int sum ( int a, int b);  // Function Declaration
int sub ( int a, int b);  //
int mul ( int a, int b);  //
float div ( float a, float b);  //
int mod ( int a, int b);  // funtion declaration

int sum ( int a, int b)   // Fuction Definition [function_type function_name (parameters)]
{
    int result;
    result = a + b;
    return result;
}
int sub ( int a, int b)
{
    return a-b;
}
int mul ( int a, int b)
{
    int result;
    result = a * b;
    return result;
}
float div ( float a, float b)
{
    float result;
    result = a/b;
    return result;
}
int mod ( int a, int b)
{
    int result = a%b;
    return result;
}
int main ()
{
    int x,y;
    cout << "Enter two integer numbers: ";
    cin >> x >> y;
    int r1,r2,r3,r5;
    float r4;
    r1 = sum(x,y);
    cout << "Summation is: " << r1 << endl;
    r2 = sub(x,y);
    cout << "Subtraction is: " << r2 << endl;
    r3 = mul (x,y);
    cout << "Multiplication is: " << r3 << endl;
    r4 = div ((float) x, (float) y);
    cout << "Division is: " << r4 << endl;
    r5 = mod (x,y);
    cout << "Remainder is: " << r5 << endl;
    return 0;
}
