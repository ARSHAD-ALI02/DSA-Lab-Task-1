#include <iostream>
using namespace std;
int main(){

    // declare 2D array with name matrix 
    int matrix[3][2];
    int rows = 3;
    int cols = 2;

    // input array element from user
    cout << "Enter " << rows * cols  << " elements: "; 
     for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
              cin >> matrix[i][j];
        }
     }
     // finding number greater then 5
    bool found = false;
     for(int i = 0 ; i < rows ; i++){
        for(int j = 0; j < cols; j++){
             if(matrix[i][j] > 5 ){
                  cout << "Values Greater than 5: "<< matrix[i][j] <<endl;
                  found = true;     
             }
        }
     }
// incase none
if(!found){
    cout << "none";
}
cout <<endl;

     // Sum of the array
     int sum = 0;
     for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
              sum +=matrix[i][j];
        }
     }
      cout << "Sum of Whole Matrix: "<< sum ; 
}

