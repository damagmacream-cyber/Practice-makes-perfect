
// 1. The following C++ program skeleton, when completed, will ask the user to enter 10 integers, which are stored in an array. 
// The function avgArray, which you must write, is to calculate and return the average of the numbers entered. 
// Please process the array content using both normal for loop and range-based for loop.

#include <iostream>
using namespace std;

// Write your function prototype here
int avgArray(int arr[], int sizeArr);
int main(){
    const int SIZE = 10;
    int userNums[SIZE];
    cout << "Enter 10 numbers: ";
    for (int count = 0; count < SIZE; count++){
        cout << "#" << (count + 1) << " ";
        cin >> userNums[count];
    }
    cout << "The average of those numbers is ";
    cout << avgArray(userNums, SIZE) << endl; //function call
    return 0;
}
// Write the function avgArray here.
int avgArray(int arr[], int sizeArr){
    int total = 0, avg = 0;
    for(int i =0; i<sizeArr; i++){
        total += arr[i];
    }
    avg = total/sizeArr;
    return avg;
}