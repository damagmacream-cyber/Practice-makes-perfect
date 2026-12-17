// 7. In a C++ program, given an array arr of integers of size N, 
// the task is to find the count of positive numbers and negative numbers in the array. 
// Define two function definitions countPositiveNum and countNegativeNum, each accept two arguments: 
// an array and the size of the array and 
// each return the number of positive and negative values respectively. 
// You need to define another function that prints the content of the array too. 
// Test all your function in a driver function.
#include <iostream>
using namespace std;
int countPositiveNum(int arrInt[], int size);
int countNegativeNum(int arrInt[], int size);
void print(int pos, int neg);
int main (){
    const int SIZE = 10;
    int array[SIZE];
    for (int count = 0; count < SIZE; count++){
        cout << "#" << (count + 1) << " ";
        cin >> array[count];
    }
    int posnum = countPositiveNum(array, SIZE);
    int negnum = countNegativeNum(array, SIZE);
    print(posnum, negnum);
}
int countPositiveNum(int arrInt[], int size){
    int posnum = 0;
    for (int count = 0; count < size; count++){
        if(arrInt[count]>0)
            posnum++;
    }
    return posnum;
}
int countNegativeNum(int arrInt[], int size){
    int negnum = 0;
    for (int count = 0; count < size; count++){
        if(arrInt[count]<0)
            negnum++;
    }
    return negnum;
}
void print(int pos, int neg){
    cout<<"Number of positive numbers: "<<pos<<endl;
    cout<<"Number of negative numbers: "<<pos<<endl;
}