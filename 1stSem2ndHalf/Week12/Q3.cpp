// 3. Develop a C++ program to find Largest and Second Largest Even Numbers in an array and display them (Only use range-based for loop).
#include <iostream>
using namespace std;
int max1(int array[], int size);
int max2(int array[], int size);
int main (){
    const int SIZE = 10;
    int arr[SIZE];
    for(int i = 0; i<SIZE; i++){
        cout<<"#"<<i+1<<"  ";
        cin>>arr[i];
    }
    cout<<"Largest: "<<max1(arr, SIZE)<<endl;
    cout<<"Second largest: "<<max2(arr, SIZE)<<endl;
}
int max1(int array[], int size){
    int max = array[0];
    for(int i = 1; i<size; i++)
        if(max<array[i])
            max = array[i];
    return max;
}
int max2(int array[], int size){
    int max1 = array[0],max2;
    for(int i = 1; i<size; i++)
        if(max1<array[i]){
            max2 = max1;
            max1 = array[i];13
        }
    return max2;
}