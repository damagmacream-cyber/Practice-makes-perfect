#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

int main (){
    //Going for 2d array
    const int ROW = 12;
    const int COL = 3;
    //Going for 1d array
    const int SIZE = 12;

    //Array declaration
    int array2d[ROW][COL];
    int B40[SIZE], M40[SIZE], T20[SIZE];
    string countries[SIZE]; 

    for(int i=0; i<SIZE; i++){
        cout<<"Enter country: ";
        cin>>countries[i];
        cout<<"Enter B40 population: ";
        cin>>B40[i];
        cout<<"Enter M40 population: ";
        cin>>M40[i];
        cout<<"Enter T20 population: ";
        cin>>T20[i];
        array2d[i][0] = B40[i];
        array2d[i][1] = M40[i];
        array2d[i][2] = T20[i];
    }
    cout<<setw(10)<<"B40"<<setw(10)<<"M40"<<setw(10)<<"T20"<<endl;
    for(int i = 0; i<SIZE; i++){
        cout<<setw(10)<<B40[i]<<setw(10)<<M40[i]<<setw(10)<<T20[i]<<endl;
        for(int j = 0; j<3; j++){
            cout<<setw(10)<<array2d[i][j];
        }
        cout<<endl;
    }
    return 0;
}