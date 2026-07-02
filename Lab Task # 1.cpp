#include <iostream>
using namespace std;

// passing by Refrence with pointers
void swap(int *num1 , int *num2){

     *num1 = *num1 + *num2;
     *num2 = *num1 - *num2;
     *num1 = *num1 - *num2;
    
} 
int main()
{
    int a , b; 

    cout << "Enter Value of a: ";
    cin >> a; 

    cout << "Enter Value of b: ";
    cin >> b;

    cout << "Before Refrencing The Values of : " << a  << " & " <<b <<endl;

    swap(&a, &b); 

    cout << "After Refrencing The Values of : " << a  << " & " <<b <<endl;

}