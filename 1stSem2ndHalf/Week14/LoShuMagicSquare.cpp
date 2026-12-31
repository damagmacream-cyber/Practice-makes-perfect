#include<iostream>
#include<string>
#include<iomanip>
using namespace std;

void isMagicSquare(int [][], int size);

int main (){
    
    return 0;
}
void isMagicSquare(int arr2d[][], int size){
    int checker = 0, num = 0;
    for(int i = 0; i<size; i++)
        checker += arr2d[i][i];
    /*
    000 o
    000 o
    000 o
    ooo x
    */
    for(int i = 0; i<size; i++){
        num += arr2d[size-i][i]; 
    }
    if(checker!=num){
        cout<<"Nope! Not mgic square!";
        break;
    }
    for(int i = 0; i<size; i++){
        num = 0;
        for(int j = 0; j<size; j++)
            num += arr2d[i][j]; 
        if(checker!=num){
            cout<<"Nope! Not mgic square!";
            break;
        }
    }
    for(int i = 0; i<size; i++){
        num = 0;
        for(int j = 0; j<size; j++)
            num += arr2d[j][i]; 
        if(checker!=num){
            cout<<"Nope! Not mgic square!";
            break;
        }
    }

}