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

void getStudentInfo(std::ifstream &);
void calcTotalCWMarks();
void predictionReport();
void CWPerformanceReportPrint(double , std::string , int );
void reportPerformanceStatus(); //standing, risk
void reportSummary();
void printStudentPrediction();

//global variables, because having vectors is too easy
const int MAX_STUDENT = 15;


int main (){
    std::string name_students[MAX_STUDENT];
    int   id_students[MAX_STUDENT],
          cw_marks_1[MAX_STUDENT],
          cw_marks_2[MAX_STUDENT],
          cw_marks_3[MAX_STUDENT],
          cw_marks_4[MAX_STUDENT],
          cw_marks_5[MAX_STUDENT],
          cw_marks_6[MAX_STUDENT],
          cw_marks_total[MAX_STUDENT],
          final_exam[MAX_STUDENT];
    //Initialize file objects
    std::ofstream outfile;
    std::ifstream infile;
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
std::string studentPredictionString

void makeStudentPrediction()
{
    while( getStudentInfo() ) //repeats for all students
        std::string studentPredictionString += lineStudentInfo() + "\n";

    // after goes through all students

    bigStudentPredictionString = "223001 Nur Aisyah Binti Hassan 45.02 69.96 49.96 37.96 25.96 13.96 1.96 Achieved\n
                                223002 Muhammad Amir Hakim 39.18 81.64 61.64 49.64 37.64 25.64 13.64 1.64\n
                                223003 Tan Wei Jian 36.86 86.28 66.28 54.28 42.28 30.28 18.28 6.28\n
                                223004 Muhammad Daniel Iskandar 46.50 67.00 47.00 35.00 23.00 11.00 Achieved Achieved\n
                                ..."
    // we print this bad boy out
    std::cout<<studentPredictionString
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

void getStudentInfo(std::ifstream &infile)
{
    infile>>studentID;
    std::getline(infile, studentName);
    infile>>CWMarks[0]>>CWMarks[1]
    >>CWMarks[2]>>CWMarks[3]>>CWMarks[4]>>CWMarks[5];
    calcTotalCWMarks();
}
void calcTotalCWMarks()
{   
    //calc the CWMarks after weigthage
    //then assign total to CWMark[6] <- represents total CWMarks
    double CW1 = CWMarks[0]*0.1,
        CW2 = CWMarks[1]*0.08,
        CW3 = CWMarks[2]*0.1,
        CW4 = CWMarks[3]*0.08,
        CW5 = CWMarks[4]*0.08,
        CW6 = CWMarks[5]*0.06;
    CWMarks[6] = CW1+CW2+CW3+CW4+CW5+CW6;
}
void predictionReport()
{
    std::cout<<"=========================================================\n";
    std::cout<<"CCA101 FINAL EXAMINATION PREDICTION REPORT\n";
    std::cout<<"=========================================================\n";
    std::cout<<"ID Name CW Mark A A- B+ B B- C+ C\n";
    std::cout<<"---------------------------------------------------------------------------------------------------\n";
    printStudentPrediction();
    std::cout<<"===================================================================================================";
}
void CWPerformanceReportPrint(double CWMarks[], std::string name, int ID)
{
    //calc to get target grade
    double Agrade = (80-CWMarks[6])*2,
           ANegGrade = (70-CWMarks[6])*2,
           BPlusgrade = (64-CWMarks[6])*2,
           Bgrade = (58-CWMarks[6])*2,
           BNeggrade = (52-CWMarks[6])*2,
           CPlusgrade = (46-CWMarks[6])*2,
           Cgrade = (40-CWMarks[6])*2;  

    std::cout<<"===================================================================================\n";
    std::cout<<"CCA101 STUDENT PERFORMANCE REPORT\n";
    std::cout<<"===================================================================================\n\n";
    std::cout<<"Student ID  : "<<ID<<"\n";
    std::cout<<"Student Name: "<<name<<"\n\n";
    std::cout<<"-----------------------------------------------------------------------------------\n";
    std::cout<<"COURSEWORK PERFORMANCE\n";
    std::cout<<"-----------------------------------------------------------------------------------\n";
    std::cout<<"CW1 - Test 1                   : "<<CWMarks[0]<<"\n";
    std::cout<<"CW2 - Timed Programming 1      : "<<CWMarks[1]<<"\n";
    std::cout<<"CW3 - Test 2                   : "<<CWMarks[2]<<"\n";
    std::cout<<"CW4 - Timed Programming 2      : "<<CWMarks[3]<<"\n";
    std::cout<<"CW5 - Report-Based Programming : "<<CWMarks[4]<<"\n";
    std::cout<<"CW6 - Weekly Programming       : "<<CWMarks[5]<<"\n";
    std::cout<<"Coursework Contribution (50%)  : "<<CWMarks[6]<<"\n";
    std::cout<<"-----------------------------------------------------------------------------------\n";
    std::cout<<"FINAL EXAMINATION PREDICTION\n";
    std::cout<<"-----------------------------------------------------------------------------------\n";
    std::cout<<"Target Grade\tTarget Overall Mark\tRequired Final Exam Mark\n";
    std::cout<<"-------------------------------------------------------------------\n";
    std::cout<<"A\t"<<std::setw()<<80<<std::setw()<<"\t"<<Agrade<<"\n";
    std::cout<<"A-\t"<<std::setw()<<70<<std::setw()<<"\t"<<ANegGrade<<"\n";
    std::cout<<"B+\t"<<std::setw()<<64<<std::setw()<<"\t"<<BPlusgrade<<"\n";
    std::cout<<"B\t"<<std::setw()<<58<<std::setw()<<"\t"<<Bgrade<<"\n";
    std::cout<<"B-\t"<<std::setw()<<52<<std::setw()<<"\t"<<BNeggrade<<"\n";
    std::cout<<"C+\t"<<std::setw()<<46<<std::setw()<<"\t"<<CPlusgrade<<"\n";
    if(Cgrade<0)
        std::cout<<"C\t"<<std::setw()<<40<<std::setw()<<"\t"<<"ACHIEVED"<<"\n";
    else
        std::cout<<"C\t"<<std::setw()<<40<<std::setw()<<"\t"<<Cgrade<<"\n";
    std::cout<<"-----------------------------------------------------------------------------------\n";
}
void reportPerformanceStatus(){
    std::cout<<"PERFORMANCE STATUS\n";
    std::cout<<"-----------------------------------------------------------------------------------\n";
    std::cout<<"Current Standing : "<<standing<<"\n";
    std::cout<<"Risk Category    : "<<risk<<"\n";
    std::cout<<"Remarks:\n";
    if(Cgrade<0)
    {
        std::cout<<"You are performing well in the coursework component. Securing a pass
or a grade C is already guaranteed based on your current coursework
performance.\n";
    }
    else
    {
        std::cout<<"Go do your coursework instead of studying fool.
                     Dont you know its what you use in the real world?\n";
    }
    std::cout<<"===================================================================================\n";  
}
void reportSummary()
{
    std::cout<<"=========================================================\n
CCA101 FINAL EXAMINATION PREDICTION REPORT\n
=========================================================\n";
    std::cout<<"ID Name CW Mark A A- B+ B B- C+ C\n";
    std::cout<<"---------------------------------------------------------------------------------------------------\n";
}
void printStudentPrediction(int ID_students[], std::string students_name[], int cw1[],int cw2[],int cw3[],int cw4[],int cw5[],int cw6[])
{

    for(int i=0; i<MAX_STUDENT; i++)
    {
       double cwTotal = cw1[i]+cw2[i]+cw3[i]+cw4[i]+cw5[i]+cw6[i];
       
       double Agrade = (80-cwTotal)*2,
           ANegGrade = (70-cwTotal)*2,
           BPlusgrade = (64-cwTotal)*2,
           Bgrade = (58-cwTotal)*2,
           BNeggrade = (52-cwTotal)*2,
           CPlusgrade = (46-cwTotal)*2,
           Cgrade = (40-cwTotal)*2;  
        
        std::cout<<std::setw()<<ID_students[i]<<std::setw()<<students_name[i]<<std::setw()<<cwTotal<<std::setw()<<Agrade<<std::setw()<<ANegGrade<<std::setw();
        std::cout<<BPlusgrade<<std::setw()<<Bgrade<<std::setw()<<BNeggrade<<std::setw()<<CPlusgrade;
        if(Cgrade<0)
            std::cout<<std::setw(10)<<"ACHIEVED"<<"\n";
        else
            std::cout<<std::setw(10)<<Cgrade<<"\n";
    }
}
