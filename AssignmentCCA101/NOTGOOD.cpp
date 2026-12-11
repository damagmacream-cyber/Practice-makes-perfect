/*
    Authors:   Amiruddin Bin Mustafa Kamal - 26102391
               Awang (i forgot the rest of your name, sry)
    Objective: Create a program that summarises the given information 
               into files for the user to read
    Steps: 
        1) Read file <- user input, open file, function takes out info
        2) calc & organise <- func calc data, func organise info,
        3) print <- func print report, asks user if they want another and loops
    Errors:
        - Havent gotten that far yet so idk. 
    Whimsy:
        - Probably will use ascii art for the remarks on the individual reports
          seems like a lot of fun

    Some tips for coding here:
        1) Spilt screen the "infoforass.txt" and "projectfile.cpp" together
        2) when reviewing my code and you dont understand, 
           do hand tracing table/comment each step
        3) Dont be afraid to ask me for help
*/
#include <iostream> // HI!
#include <string>
#include <iomanip>
#include <cmath>
#include <fstream>
using namespace std;

void getStudentInfo(ifstream &);
void calcTotalCWMarks();
void predictionReport();
void CWPerformanceReportPrint(double , string , int );
void reportPerformanceStatus(); //standing, risk
void reportSummary();
void printStudentPrediction();
void menu();

//global variables, because having vectors is too easy
const int MAX_STUDENT = 15;


int main (){
    string name_students[MAX_STUDENT];
    int   id_students[MAX_STUDENT],
          cw1[MAX_STUDENT],
          cw2[MAX_STUDENT],
          cw3[MAX_STUDENT],
          cw4[MAX_STUDENT],
          cw5[MAX_STUDENT],
          cw6[MAX_STUDENT];
    double  cwTotal[MAX_STUDENT],
          finalExam[MAX_STUDENT];
    //Initialize file objects

    menu();

    ofstream outfile;
    ifstream infile;
    //Get the files ready
    outfile.open("prediction_report.txt");
    outfile.open("studentnameheresummary.txt");
    infile.open("student.txt");

    getStudentInfo(infile);

    return 0;
}

/*
// brain blast, dont remove
// the display of the things that dont change be their own functions.

// and the things that do change like student name, id, cw mark
// have a function that does, 

//global variable(outside of every function)
string studentPredictionString

void makeStudentPrediction()
{
    while( getStudentInfo() ) //repeats for all students
        string studentPredictionString += lineStudentInfo() + "\n";

    // after goes through all students

    bigStudentPredictionString = "223001 Nur Aisyah Binti Hassan 45.02 69.96 49.96 37.96 25.96 13.96 1.96 Achieved\n
                                223002 Muhammad Amir Hakim 39.18 81.64 61.64 49.64 37.64 25.64 13.64 1.64\n
                                223003 Tan Wei Jian 36.86 86.28 66.28 54.28 42.28 30.28 18.28 6.28\n
                                223004 Muhammad Daniel Iskandar 46.50 67.00 47.00 35.00 23.00 11.00 Achieved Achieved\n
                                ..."
    // we print this bad boy out
    cout<<studentPredictionString
    // then we close it with the decoration of the report format.
}

// How to search for a specific id. maybe?
while(cin<<ID){
    if(ID = searchID){
        cin<<name<<allCWMarks;
        break;
    }
}
    
// my brain is enlightened today huh
// good luck trying to understand this lil bro

// also when you code later, make every variable self explanatory
// or I will change it for you
*/

void menu()
{   int choice;
    
    cout<<"=========================================================\n";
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
            CWPerformanceReportPrint(cw1, cw2, cw3, cw4, cw5, cw6, studentName, id_students[i]);
            break;
        case 0:
            cout<<"Exiting program...\n";
            break;    
        default:
            cout<<"Invalid choice. Please try again.\n";
            menu();
            break;
    }
}

void getStudentInfo(ifstream &infile, int id_students[], string studentName[], 
                    int cw1[], int cw2[], int cw3[], 
                    int cw4[], int cw5[], int cw6[], 
                    double cwTotal[], int &newMaxStudent)
{ 
    newMaxStudent = 0;
    while(newMaxStudent < MAX_STUDENTS && infile>>id_students[newMaxStudent])
    {
        string fullName = "";
        string word;

        infile >> ws;
        char nextCHar = infile.peek();

            while(nextChar != EOF && (nextChar < '0' || nextChar > '9')) {
                infile >> word;
                    if(fullName != "")
                    {
                        fullName += " ";
                    }
                fullName += word;

                infile >> ws;
                nextChar = infile.peek();
            }
       /* getline(infile, fullName);
        infile>>cw1[newMaxStudent]>>cw2[newMaxStudent]>>cw3[newMaxStudent]>>cw4[newMaxStudent]>>cw5[newMaxStudent]>>cw6[newMaxStudent];
        calcTotalCWMarks(cw1,cw2,cw3,cw4,cw5,cw6,cwTotal, newMaxStudent);
        newMaxStudent++; */
    }

    studentName[newMaxStudent] = fullName;
    infile >> cw1[newMaxStudent] >> cw2[newMaxStudent] >> cw3[newMaxStudent] >> cw4[newMaxStudent] >> cw5[newMaxStudent] >> cw6[newMaxStudent];
    calcTotalCWMarks(cw1, cw2, cw3, cw4, cw5, cw6, cwTotal, newMaxStudent);
    newMaxStudent++;
}
void calcTotalCWMarks(int cw1[], int cw2[], int cw3[], int cw4[], int cw5[], int cw6[], double cwTotal[], int i)
{   
    //calc the CWMarks after weigthage
    //then assign total to CWMark[6] <- represents total CWMarks
    double CW1 = cw1[i]*0.1,
        CW2 = cw2[i]*0.08,
        CW3 = cw3[i]*0.1,
        CW4 = cw4[i]*0.08,
        CW5 = cw5[i]*0.08,
        CW6 = cw6[i]*0.06;
    cwTotal[i] = CW1+CW2+CW3+CW4+CW5+CW6;
}
void predictionReport()
{
    cout<<"=========================================================\n";
    cout<<"CCA101 FINAL EXAMINATION PREDICTION REPORT\n";
    cout<<"=========================================================\n";
    cout<<"ID Name CW Mark A A- B+ B B- C+ C\n";
    cout<<"---------------------------------------------------------------------------------------------------\n";
    printStudentPrediction();
    cout<<"===================================================================================================";
}
void CWPerformanceReportPrint(int cw1[],int cw2[],int cw3[],int cw4[],int cw5[],int cw6[], string name, int ID)
{
    //calc to get target grade
    double  AGrade = (80-cwTotal)*2,
            ANegGrade = (70-cwTotal)*2,
            BPlusGrade = (64-cwTotal)*2,
            BGrade = (58-cwTotal)*2,
            BNegGrade = (52-cwTotal)*2,
            CPlusGrade = (46-cwTotal)*2,
            CGrade = (40-cwTotal)*2;   

    cout<<"===================================================================================\n";
    cout<<"CCA101 STUDENT PERFORMANCE REPORT\n";
    cout<<"===================================================================================\n\n";
    cout<<"Student ID  : "<<ID<<"\n";
    cout<<"Student Name: "<<name<<"\n\n";
    cout<<"-----------------------------------------------------------------------------------\n";
    cout<<"COURSEWORK PERFORMANCE\n";
    cout<<"-----------------------------------------------------------------------------------\n";
    cout<<"CW1 - Test 1                   : "<<cw1[i]<<"\n";
    cout<<"CW2 - Timed Programming 1      : "<<cw2[i]<<"\n";
    cout<<"CW3 - Test 2                   : "<<cw3[i]<<"\n";
    cout<<"CW4 - Timed Programming 2      : "<<cw4[i]<<"\n";
    cout<<"CW5 - Report-Based Programming : "<<cw5[i]<<"\n";
    cout<<"CW6 - Weekly Programming       : "<<cw6[i]<<"\n";
    cout<<"Coursework Contribution (50%)  : "<<cwTotal[i]<<"\n";
    cout<<"-----------------------------------------------------------------------------------\n";
    cout<<"FINAL EXAMINATION PREDICTION\n";
    cout<<"-----------------------------------------------------------------------------------\n";
    cout<<"Target Grade\tTarget Overall Mark\tRequired Final Exam Mark\n";
    cout<<"-------------------------------------------------------------------\n";
    cout<<"A\t"<<setw(1)<<80<<setw(1)<<"\t"<<AGrade<<"\n";
    cout<<"A-\t"<<setw(1)<<70<<setw(1)<<"\t"<<ANegGrade<<"\n";
    cout<<"B+\t"<<setw(1)<<64<<setw(1)<<"\t"<<BPlusGrade<<"\n";
    cout<<"B\t"<<setw(1)<<58<<setw(1)<<"\t"<<BGrade<<"\n";
    cout<<"B-\t"<<setw(1)<<52<<setw(1)<<"\t"<<BNegGrade<<"\n";
    if(CPlusGrade<0)
        cout<<"C+\t"<<setw(1)<<46<<setw(1)<<"\t"<<"ACHIEVED"<<"\n";
    else
        cout<<"C+\t"<<setw(1)<<46<<setw(1)<<"\t"<<CPlusGrade<<"\n";
    if(CGrade<0)
        cout<<"C\t"<<setw(1)<<40<<setw(1)<<"\t"<<"ACHIEVED"<<"\n";
    else
        cout<<"C\t"<<setw(1)<<40<<setw(1)<<"\t"<<CGrade<<"\n";
    cout<<"-----------------------------------------------------------------------------------\n";
}
void reportPerformanceStatus(){
    cout<<"PERFORMANCE STATUS\n";
    cout<<"-----------------------------------------------------------------------------------\n";
    cout<<"Current Standing : "<<standing<<"\n";
    cout<<"Risk Category    : "<<risk<<"\n";
    cout<<"Remarks:\n";
    if(CGrade<0)
    {
        cout<<"You are performing well in the coursework component. Securing a pass
or a grade C is already guaranteed based on your current coursework
performance.\n";
    }
    else
    {
        cout<<"Go do your coursework instead of studying fool.
                     Dont you know its what you use in the real world?\n";
    }
    cout<<"===================================================================================\n";  
}
void reportSummary()
{
    cout<<"=========================================================\n";
    cout<<"CCA101 FINAL EXAMINATION PREDICTION REPORT\n";
    cout<<"=========================================================\n";
    cout<<"ID Name CW Mark A A- B+ B B- C+ C\n";
    cout<<"---------------------------------------------------------------------------------------------------\n";
}
void printStudentPrediction(int ID_students[], string students_name[], int cw1[],int cw2[],int cw3[],int cw4[],int cw5[],int cw6[], ofstream &outfile)
{
    while(outfile)
    {
         for(int i=0; i<MAX_STUDENT; i++)
        {
       
         double AGrade = (80-cwTotal)*2,
                ANegGrade = (70-cwTotal)*2,
                BPlusGrade = (64-cwTotal)*2,
                BGrade = (58-cwTotal)*2,
                BNegGrade = (52-cwTotal)*2,
                CPlusGrade = (46-cwTotal)*2,
                CGrade = (40-cwTotal)*2;  
        
         outfile<<ID_students[i]<<students_name[i]<<cwTotal<<AGrade<<ANegGrade;
         outfile<<BPlusGrade<<BGrade<<BNegGrade;
            if(CPlusgrade<0)
                outfile<<"ACHIEVED"<<"\n";
            else
                outfile<<CPlusgrade<<"\n";
            if(Cgrade<0)
                outfile<<"ACHIEVED"<<"\n";
            else
                outfile<<Cgrade<<"\n";
        }
    }      
}
