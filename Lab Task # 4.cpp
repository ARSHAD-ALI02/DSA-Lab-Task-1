#include <iostream>
using namespace std;
int main()
{
    int matrix[3][3] = {{7,5,8} , {1,9,4}, {3,6,7}} ; // Declaring and initializing Array
    int rows = 3;
    int cols = 3;
    int sum = 0;
    
    // transpose Matrix
    
    for(int i = 0; i < rows; i++){
    	cout << "[ ";
        for(int j = 0; j < cols; j++){
            cout << matrix[j][i]  <<" " ;
        }
        cout << "] "; 
        cout <<endl;
    }
    // After Transpose, calculate sum of first rows of matrix 
    for(int j = 0; j<1; j++){
     for(int k= 0 ; k <= 2; k++){
               sum +=matrix[k][j] ;
           }
        }
           cout << "(After Transpose) Sum Of First Row: " << sum <<endl;

}