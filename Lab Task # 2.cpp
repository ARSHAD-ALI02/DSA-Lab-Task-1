#include <iostream>
using namespace std;

// Pass by value function
int  sum(int num1, int num2){
    
    cout << "Inside function (before changing): " << num1 << " : " << num2 << endl;

    num1 += 30;
    num2 += 40;

    cout << "Inside function (after changing): " << num1 << " : " << num2 << endl;

    return (num1 + num2);

}
int main(){

    int a, b; 

    cout << "Enter the value of a: ";
    cin >> a;

    cout << "Enter the value of b: ";
    cin >> b;

    cout << "The sum is: " << sum(a, b) << endl;

    cout << "After function call: " << a << " : " << b << endl; 

}