// doing the menu interface

#include <iostream>
#include <string>   
#include <iomanip>
#include <fstream>
using namespace std;


void displayMenu();


int main()
{

}

void displayMenu()
{
    int choice = 0;

        cout<<"=========================================================\n";
        cout<<"WHAT YOU WANT TO DO?\n";
        cout<<"=========================================================\n";
        cout<<"0. Exit\n";
        cout<<"1. Generate Prediction Report\n";
        cout<<"2. Generate Individual Student Performance Report\n";
        cout<<"=========================================================\n";
        cout<<"Enter your choice: ";
        cin>>choice;

        switch(choice)
        {
            case 1:
                predictionReport();
                break;
            case 2:
                // Assuming you have the student's information available
                individualReport();
                break;
            case 0:
                cout<<"Exiting program...\n";
                break;    
            default:
                cout<<"Invalid choice. Please try again.\n";
                displayMenu();
                break;
        }
}