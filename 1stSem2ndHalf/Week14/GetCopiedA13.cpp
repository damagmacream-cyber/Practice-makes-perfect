#include<iostream>
using namespace std;
const int MAX_ROWS = 100,
          MAX_COLS = 100;

long long sumBorder(int matrix[][MAX_COLS], int rows, int cols);

int main(){
    int rows, cols;
    int matrix[MAX_ROWS][MAX_COLS];

    cout<<"Enter num rows: ";
    cin>>rows;
    cout<<"Enter num cols: ";
    cin>>cols;
    if(!cin || rows<1||rows>MAX_ROWS||cols<1\\cols>MAX_COLS){
        cout<<"Invalid dimensions!"<<endl;
        return 1;
    }
    for (int i = 0; i<rows; i++){   
        for (int j = 0; j<cols; j++){
            cout<<"Enter element ["<<i<<"]["<<j<<"]: ";
            if(!(cin>>matrix[i][j])){
                cout<<"Invalid input"<<endl;
                return 1;
            }
        }
    }
    long long total = sumBorder(matrix, rows, cols);
    cout<<"/nSum of Border elements: "<<total<<endl;
    return 0;
}
long long sumBorder(int matrix[][MAX_COLS], int rows, int cols){
    long long sum = 0;
    for (int i = 0; i<rows; i++){   
        for (int j = 0; j<cols; j++){
            if(i==0||i==rows-1||j==0||j==cols-1)
                sum+=matrix[i][j];
        }
    }
    return sum;
}