#include <iostream>
using namespace std;
int main()
{
    int matrix[3][3] = {{7,5,8} , {1,9,4}, {3,6,7}} ; // Declaring and initializing array
    int rows = 3;
    int cols = 3;
    int sum = 0;
    
    // Transpose matrix
    
    for(int i = 0; i < rows; i++){
	    cout << "[ ";
        for(int j = 0; j < cols; j++){
            cout << matrix[j][i]  <<" " ;
        }
        cout << "] "; 
        cout <<endl;
    }
    // After transposing, calculate the sum of the first row of the matrix
    for(int j = 0; j<1; j++){
     for(int k= 0 ; k <= 2; k++){
               sum +=matrix[k][j] ;
           }
        }
           cout << "(After transpose) sum of first row: " << sum << endl;

}