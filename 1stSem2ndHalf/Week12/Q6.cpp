// 6. Define a function definition that accepts three arguments: an array, the size of the array, and a number n. 
// Assume that the array contains integers. 
// The function should display all of the numbers in the array that are greater than the number n. 
// Test your function in a program.
#include <iostream>
using namespace std;
void func(int array[], int size, int minNum);
int main () {
    const int SIZE = 10;
    int arr[SIZE];
    int n = 67;
    for (int count = 0; count < SIZE; count++){
        cout << "#" << (count + 1) << " ";
        cin >> arr[count];
    }
    func(arr, SIZE, n);
    return 0;
}
void func(int array[], int size, int minNum){
    for(int i = 0; i<size; i++){
        if(array[i]>minNum){
            cout<<array[i]<<" ";
        }
    }
}