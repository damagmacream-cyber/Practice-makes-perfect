// 2. Develop a C++ program that lets the user enter 10 values into an array. 
// The program should then display the largest and smallest values stored in the array. 
// Please process the array content using both normal for loop and range-based for loop.
#include <iostream>
using namespace std;

int max(int array[], int size);
int min(int array[], int size);

int main () {
    const int SIZE = 10;
    int arr[SIZE];
    for(int i = 0; i<SIZE; i++){
        cout<<"#"<<i+1<<"  ";
        cin>>arr[i];
    }
    cout<<"Max: "<<max(arr, SIZE)<<endl;
    cout<<"Min: "<<min(arr, SIZE)<<endl;
    return 0;
}

int max(int array[], int size){
    int max = array[0];
    for(int i = 1; i<size; i++){
        if(max < array[i])
            max = array[i];
    }
    return max;
}

int min(int array[], int size){
    int min = array[0];
    for(int i = 1; i<size; i++){
        if(min > array[i])
            min = array[i];4932
    }
    return min;
}