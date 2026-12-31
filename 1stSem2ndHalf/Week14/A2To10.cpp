#include <iostream>
#include <string>
#include <iomanip>

using namespace std;
void displayArray7(int [][7], int);
int main (){
    //A2
    int grades[30][10];
    /*
    A3
    24
    A4
    grades[0][0] = 56893.12
    A5
    cout<< sales[5][3];
    A6
    int settings[3][5] = {
        {12,24,32,21,42},
        {14,67,87,65,90},
        {19,1,24,12,8}
    };
    A7
    */
    int settings[3][7] = {
        {12,24,32,21,42,21,42},
        {14,67,87,65,90,21,42},
        {19,1,24,12,8,21,42}
    };
    displayArray7(settings, 3);
    /*
    A8
    int numberArray[9][11];
    numberArray[0][0] = 145;
    numberArray[8][10] = 18;
    A9
    float values[10][20];
    float total;
    for(int i = 0; i<10;i++){
        for(int j = 0; j<20;j++){
            total += values[i][j];
        }
    }
    cout<<total;
    A10
    int myMatrix[10][10];
    for(int i = 0; i<10; i++){
        sum+=myMatrix[i][i];
    }
    cout<<sum;
    */
    return 0;
}
//A7
void displayArray7(int arr2d[][7], int row){
    for(int i = 0; i<row;i++){
        for(int j = 0; j<7;j++){
            cout<<arr2d[i][j]<<" ";
        }
        cout<<endl;
    }
}