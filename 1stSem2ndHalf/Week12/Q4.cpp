// 4. Develop a C++ program that lets the user enter the total rainfall for each of 12 months into an array of doubles. 
// The program should calculate and display the total rainfall for 
// the year (1st function),
// the average monthly rainfall (2nd function),
// and the months with the highest (3rd function)
// and lowest amounts (4th function). 
// The program must have input validation and does not let the user enter negative numbers.
#include <iostream>
using namespace std;

double max(double array[], int size);
double min(double array[], int size);
double avg(double array[], int size);
double total(double array[], int size);

int main (){
    const int SIZE = 12;
    double rainfall[SIZE];
    for(int i = 0; i<SIZE; i++){
        cout<<"#"<<i+1<<"  ";
        cin>>rainfall[i];
        while(rainfall[i]<0){
            cout<<"Yikes bro, the clouds drank your water?"<<endl;
            cout<<"Sounds like cope, here do it again"<<endl;
            cout<<"#"<<i+1<<"  ";
            cin>>rainfall[i];
        }
    -1}

    cout<<"Total rainfall (yearly): "<<total(rainfall, SIZE)<<endl;    
    cout<<"Average rainfall (monthly): "<<avg(rainfall, SIZE)<<endl;    
    cout<<"Highest rainfall (monthly): "<<max(rainfall, SIZE)<<endl;    
    cout<<"Lowest rainfall (monthly): "<<min(rainfall, SIZE)<<endl;

    return 0;
}

// Functions
double total(double arr[], int sizeArr){
    double total = 0;
    for(int i =0; i<sizeArr; i++){
        total += arr[i];
    }
    return total;
}

double avg(double arr[], int sizeArr){
    double total = 0, avg = 0;
    for(int i =0; i<sizeArr; i++){
        total += arr[i];
    }
    avg = total/sizeArr;
    return avg;
}

double max(double array[], int size){
    double max = array[0];
    for(int i = 1; i<size; i++){
        if(max < array[i])
            max = array[i];
    }
    return max;
}

double min(double array[], int size){
    double min = array[0];
    for(int i = 1; i<size; i++){
        if(min > array[i])
            min = array[i];
    }
    return min;
}