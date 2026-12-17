// 5. Develop a C++ program that lets a maker of chips and salsa keep track of sales for five different types of salsa: mild, medium, sweet, hot, and zesty. 
// The program should use two parallel 5-element arrays: an array of strings that holds the five salsa names and an array of integers that holds the number of jars sold during the past month for each salsa type. 
// The salsa names should be stored using an initialization list at the time the name array is created. 
// The program should prompt the user to enter the number of jars sold for each type. 
// Once this sales data has been entered, the program should produce a report that displays sales for each salsa type, total sales, and the names of the highest selling and lowest selling product.
#include <iostream>
#include <iomanip>
using namespace std;
int total(int arr[], int sizeArr);
int maxIndex(int arrInt[], int size);
int minIndex(int arrInt[], int size);
void salsaReport(int jars[], string salsa[], int size);
int main (){
    const int SIZE = 5;
    string salsa[SIZE] = {"Mild", "Medium", "Sweet", "Hot", "Zesty"};
    int salsaJars[SIZE] = {0,0,0,0,0};
    for(int i = 0; i<SIZE; i++){
        cout<<"Jars of "<<salsa[i]<<" salsa sold: ";
        cin>>salsaJars[i];
    }
    salsaReport(salsaJars, salsa, SIZE);
}
void salsaReport(int jars[], string salsa[], int size){
    cout<<"============================================================================================="<<endl;
    cout<<setw(11)<<"Salsa Type";
    for(int i = 0; i<size; i++){
        cout<<setw(16)<<salsa[i];
    }
    cout<<endl<<"============================================================================================="<<endl;
    cout<<setw(10)<<"Jars sold";
    for(int i = 0; i<size; i++){
        cout<<setw(16)<<jars[i];
    }
    cout<<endl<<"============================================================================================="<<endl;
    cout<<"Total jars sold: "<<total(jars, size)<<endl;
    cout<<"Most popular salsa: "<<salsa[maxIndex(jars, size)]<<" Jars"<<endl;
    cout<<"Least popular salsa: "<<salsa[minIndex(jars, size)]<<" Jars"<<endl;
    
}
int total(int arr[], int sizeArr){
    int total = 0;
    for(int i =0; i<sizeArr; i++){
        total += arr[i];
    }
    return total;
}

int avg(int arr[], int sizeArr){
    int total = 0, avg = 0;
    for(int i =0; i<sizeArr; i++){
        total += arr[i];
    }
    avg = total/sizeArr;
    return avg;
}

int maxIndex(int arrInt[], int size){
    int max = arrInt[0], maxIndex = 0;
    for(int i = 1; i<size; i++){
        if(max < arrInt[i]){
            max = arrInt[i];
            maxIndex = i;
        }
    }
    return maxIndex;
}

int minIndex(int arrInt[], int size){
    int min = arrInt[0], minIndex = 0;
    for(int i = 1; i<size; i++){
        if(min > arrInt[i]){
            min = arrInt[i];
            minIndex = i;
        }
    }
    return minIndex;
}