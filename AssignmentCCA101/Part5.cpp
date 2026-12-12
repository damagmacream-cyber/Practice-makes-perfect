// doing the menu interface

#include <iostream>
#include <string>   
#include <iomanip>
#include <fstream>
using namespace std;


void displayMenu(int id_students[], string name_students[],
                 int cw1[], int cw2[], int cw3[],
                 int cw4[], int cw5[], int cw6[],
                 double cwTotal[], int newMaxStudent,
                 ofstream &outfile1);


int main()
{

}

void displayMenu(int id_students[], string name_students[], int cw1[],
                 int cw2[], int cw3[], int cw4[], int cw5[], int cw6[],
                 double cwTotal[], int &newMaxStudent, ofstream &anchorOut)
{
    int choice;

    do{
        cout<<"=========================================================\n";
        cout<<"WHY WANT TO DO?\n";
        cout<<"=========================================================\n";
        cout<<"0. Exit\n";
        cout<<"1. Generate Prediction Report\n";
        cout<<"2. Generate Individual Student Report\n";
        cout<<"=========================================================\n";
        cout<<"Enter your choice: ";
        cin>>choice;
        

        switch(choice){
            case 1:
                if(outfile){
                    predictionReport(id_students, name_students, cw1, cw2, cw3, cw4, cw5, cw6, cwTotal, outfile);
                    cout<<"Prediction report generated successfully!\n";
                }
                else
                    cout<<"Error creating prediction report.\n";
                break;

            case 2:
                // Assuming you have the student's information available
                individualReport(id_students, name_students, cw1, cw2, cw3, cw4, cw5, cw6, cwTotal, newMaxStudent, outfile);
                break;
            case 0:
                cout<<"Exiting program...\n";
                break;
            default:
                cout<<"Invalid choice. Please try again.\n";
                displayMenu();
                break;
        }
    }while(choice!=0);
    
    
}