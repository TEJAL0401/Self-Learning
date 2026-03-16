//unary , tarnary ans assignment oprator
#include<iostream>
using namespace std;
int main()
{
    int a =3;
    int b = 1;

    //unary oparetor
    int i;
    i = ++a;   
    cout << "Value of i after unary increment: " << i << endl;

    //tarnary opretor
    int max;
    max = (a > b) ? a : b;

     cout << "Maximum value using ternary operator: " << max << endl;

     int j;
     j = b--;
     cout << "Value of j after unary decrement: " << j << endl;

    max *= (a > b) ? a : b;

     cout << "Maximum value using ternary operator: " << max << endl;

    int k;
     k = a--;
     cout << "Value of k after unary decrement: " << k << endl;

    max /= (a > b) ? a : b;

     cout << "Maximum value using ternary operator: " << max << endl;



    return 0;

}