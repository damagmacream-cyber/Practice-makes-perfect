#include <iostream>
#include <fstream>
#include <string>
using namespace std;
void individualReport(ofstream &outfile, int id_student[], string name_student[], 
                    int cw1[], int cw2[], int cw3[], 
                    int cw4[], int cw5[], int cw6[], 
                    double cwTotal[], int &newMaxStudent);
int main()
{
    ofstream outfile;
    individualReport(outfile id_student, name_student, cw1, cw2, cw3, cw4, cw5, cw6, cwTotal);
    return 0;
}
void individualReport(ofstream &outfile, int id_student[], string name_student[], 
                    int cw1[], int cw2[], int cw3[], 
                    int cw4[], int cw5[], int cw6[], 
                    double cwTotal[], int &newMaxStudent)
{
    
    //get user input of id_student
    //find the index from that
    //use index to print personal stats
    int user_input_id = 0, index = i;
    cout<<"Enter a student id: ";
    cin<<user_input_id;
    for(int i = 0; i<=newMaxStudent, i++)
    {
            if(id_student[i]==user_input_id)
                index = i;
    }
    double  AGrade = (80-cwTotal[index])*2,
            ANegGrade = (70-cwTotal[index])*2,
            BPlusGrade = (64-cwTotal[index])*2,
            BGrade = (58-cwTotal[index])*2,
            BNegGrade = (52-cwTotal[index])*2,
            CPlusGrade = (46-cwTotal[index])*2,
            CGrade = (40-cwTotal[index])*2;  

    // if(index = 0){}
    //     cout<<"Error, student ID not found.";

    cout<<"===================================================================================\n";
    cout<<"CCA101 STUDENT PERFORMANCE REPORT\n";
    cout<<"===================================================================================\n";
    cout<<"Student ID : "<<id_student[index]<<"\n";
    cout<<"Student Name : "<<name_student[index]<<"\n";

    cout<<"-----------------------------------------------------------------------------------\n";
    cout<<"COURSEWORK PERFORMANCE\n";
    cout<<"-----------------------------------------------------------------------------------\n"
    cout<<"CW1 - Test 1 : "<<cw1[index]<<"\n";
    cout<<"CW2 - Timed Programming 1 : "<<cw2[index]<<"\n";
    cout<<"CW3 - Test 2 : "<<cw3[index]<<"\n";
    cout<<"CW4 - Timed Programming 2 : "<<cw4[index]<<"\n";
    cout<<"CW5 - Report-Based Programming : "<<cw5[index]<<"\n";
    cout<<"CW6 - Weekly Programming : "<<cw6[index]<<"\n";
    cout<<"Coursework Contribution (50%) : "<<cw1Total[index]<<"\n";

    cout<<"-----------------------------------------------------------------------------------\n";
    cout<<"FINAL EXAMINATION PREDICTION\n";
    cout<<"-----------------------------------------------------------------------------------\n";
    cout<<"Target Grade\tTarget Overall Mark\tRequired Final Exam Mark\n";
    cout<<"-------------------------------------------------------------------\n";
    cout<<"A\t80\t";
    if(cwTotal>=30)
        cout<<AGrade<<"\n";
    else
        cout<<"UNATTAINABLE"<<"\n";

    cout<<"A-\t70\t";
    if(cwTotal>=20)
        cout<<AGrade<<"\n";
    else
        cout<<"UNATTAINABLE"<<"\n";

    cout<<"B+\t64\t";
    if(cwTotal>=14)
        cout<<BPlusGrade<<"\n";
    else
        cout<<"UNATTAINABLE"<<"\n";

    cout<<"B\t58\t";
    if(cwTotal>=8)
        cout<<BGrade<<"\n";
    else
        cout<<"UNATTAINABLE"<<"\n";

    cout<<"B-\t52\t";
    if(cwTotal>=2)
        cout<<BNegGrade<<"\n";
    else
        cout<<"UNATTAINABLE"<<"\n";

    cout<<"C+\t46\t"<<CPlusGrade<<"\n";
    if(cwTotal<46)
        cout<<CPlusGrade<<"\n";
    else
        cout<<"ACHIEVED"<<"\n";

    cout<<"C\t40\t"<<CGrade<<"\n";
    if(cwTotal<40)
        cout<<CGrade<<"\n";
    else
        cout<<"ACHIEVED"<<"\n";

}

    
