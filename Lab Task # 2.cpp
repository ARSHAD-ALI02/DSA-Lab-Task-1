#include <iostream>
using namespace std;

// Pass by value function
int  sum(int num1, int num2){
    
    cout << "Inside Function (before Changing): "<< num1 << " : " << num2 <<endl;

    num1 += 30;
    num2 += 40;

    cout << "Inside Function (After Changing): "<< num1 << " : " << num2 <<endl;

    return (num1 + num2);

}
int main(){

    int a, b; 

    cout << "Enter The Value of a: ";
    cin >> a;

    cout << "Enter The Value of b: ";
    cin >> b;

    cout << "The Sum Is: " << sum(a, b) <<endl;

    cout << "After function call: " << a << " : " << b <<endl; 

}