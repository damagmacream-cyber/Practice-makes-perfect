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
<<<<<<< HEAD
using namespace std;

void getStudentInfo(ifstream &);
void calcTotalCWMarks();
void predictionReport();
void CWPerformanceReportPrint(double , string , int );
void reportPerformanceStatus(); //standing, risk
=======

void getStudentInfo(std::ifstream &);
void calcTotalCWMarks();
void predictionReport();
void CWPerformanceReportPrint(double , std::string , int );
void reportPerformanceStatus();
>>>>>>> 14632da3d2a1f1fa5206bf52407b343c365aef71
void reportSummary();
void printStudentPrediction();

//global variables, because having vectors is too easy
const int MAX_STUDENT = 15;


int main (){
<<<<<<< HEAD
    string name_students[MAX_STUDENT];
    int   id_students[MAX_STUDENT],
          cw1[MAX_STUDENT],
          cw2[MAX_STUDENT],
          cw3[MAX_STUDENT],
          cw4[MAX_STUDENT],
          cw5[MAX_STUDENT],
          cw6[MAX_STUDENT],
          cwTotal[MAX_STUDENT],
          finalExam[MAX_STUDENT];
    //Initialize file objects
    ofstream outfile;
    ifstream infile;
=======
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
>>>>>>> 14632da3d2a1f1fa5206bf52407b343c365aef71
    //Get the files ready
    outfile.open("prediction_report.txt");
    outfile.open("studentnameheresummary.txt");
    infile.open("student.txt");

    getStudentInfo(infile);

<<<<<<< HEAD
=======


>>>>>>> 14632da3d2a1f1fa5206bf52407b343c365aef71
    
    return 0;
}

/*
// brain blast, dont remove
// the display of the things that dont change be their own functions.

// and the things that do change like student name, id, cw mark
// have a function that does, 

//global variable(outside of every function)
<<<<<<< HEAD
string studentPredictionString
=======
std::string studentPredictionString
>>>>>>> 14632da3d2a1f1fa5206bf52407b343c365aef71

void makeStudentPrediction()
{
    while( getStudentInfo() ) //repeats for all students
<<<<<<< HEAD
        string studentPredictionString += lineStudentInfo() + "\n";
=======
        std::string studentPredictionString += lineStudentInfo() + "\n";
>>>>>>> 14632da3d2a1f1fa5206bf52407b343c365aef71

    // after goes through all students

    bigStudentPredictionString = "223001 Nur Aisyah Binti Hassan 45.02 69.96 49.96 37.96 25.96 13.96 1.96 Achieved\n
                                223002 Muhammad Amir Hakim 39.18 81.64 61.64 49.64 37.64 25.64 13.64 1.64\n
                                223003 Tan Wei Jian 36.86 86.28 66.28 54.28 42.28 30.28 18.28 6.28\n
                                223004 Muhammad Daniel Iskandar 46.50 67.00 47.00 35.00 23.00 11.00 Achieved Achieved\n
                                ..."
    // we print this bad boy out
<<<<<<< HEAD
    cout<<studentPredictionString
=======
    std::cout<<studentPredictionString
>>>>>>> 14632da3d2a1f1fa5206bf52407b343c365aef71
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

<<<<<<< HEAD
void getStudentInfo(ifstream &infile)
{
    int i = 0;
    while(infile>>id_students)
    {
        getline(infile, studentName);
        infile>>cw1[i]>>cw2[i]>>cw3[i]>>cw4[i]>>cw5[i]>>cw6[i];
        calcTotalCWMarks(cw1,cw2,cw3,cw4,cw5,cw6,cwTotal, i);
        i++;
    }
    
    
}
void calcTotalCWMarks(int cw1[], int cw2[], int cw3[], int cw4[], int cw5[], int cw6[], int cwTotal[], int i)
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
    double Agrade = (80-cw[6])*2,
           ANegGrade = (70-cw[6])*2,
           BPlusgrade = (64-cw[6])*2,
           Bgrade = (58-cw[6])*2,
           BNeggrade = (52-cw[6])*2,
           CPlusgrade = (46-cw[6])*2,
           Cgrade = (40-cw[6])*2;  

    cout<<"===================================================================================\n";
    cout<<"CCA101 STUDENT PERFORMANCE REPORT\n";
    cout<<"===================================================================================\n\n";
    cout<<"Student ID  : "<<ID<<"\n";
    cout<<"Student Name: "<<name<<"\n\n";
    cout<<"-----------------------------------------------------------------------------------\n";
    cout<<"COURSEWORK PERFORMANCE\n";
    cout<<"-----------------------------------------------------------------------------------\n";
    cout<<"CW1 - Test 1                   : "<<cw1[i]<<"\n";
    cout<<"CW2 - Timed Programming 1      : "<<cw2[1]<<"\n";
    cout<<"CW3 - Test 2                   : "<<cw3[2]<<"\n";
    cout<<"CW4 - Timed Programming 2      : "<<cw4[3]<<"\n";
    cout<<"CW5 - Report-Based Programming : "<<cw5[4]<<"\n";
    cout<<"CW6 - Weekly Programming       : "<<cw6[5]<<"\n";
    cout<<"Coursework Contribution (50%)  : "<<cwTotal[6]<<"\n";
    cout<<"-----------------------------------------------------------------------------------\n";
    cout<<"FINAL EXAMINATION PREDICTION\n";
    cout<<"-----------------------------------------------------------------------------------\n";
    cout<<"Target Grade\tTarget Overall Mark\tRequired Final Exam Mark\n";
    cout<<"-------------------------------------------------------------------\n";
    cout<<"A\t"<<setw(1)<<80<<setw(1)<<"\t"<<Agrade<<"\n";
    cout<<"A-\t"<<setw(1)<<70<<setw(1)<<"\t"<<ANegGrade<<"\n";
    cout<<"B+\t"<<setw(1)<<64<<setw(1)<<"\t"<<BPlusgrade<<"\n";
    cout<<"B\t"<<setw(1)<<58<<setw(1)<<"\t"<<Bgrade<<"\n";
    cout<<"B-\t"<<setw(1)<<52<<setw(1)<<"\t"<<BNeggrade<<"\n";
    if(CPlusgrade<0)
        cout<<"C+\t"<<setw(1)<<46<<setw(1)<<"\t"<<"ACHIEVED"<<"\n";
    else
        cout<<"C+\t"<<setw(1)<<46<<setw(1)<<"\t"<<CPlusgrade<<"\n";
    if(Cgrade<0)
        cout<<"C\t"<<setw(1)<<40<<setw(1)<<"\t"<<"ACHIEVED"<<"\n";
    else
        cout<<"C\t"<<setw(1)<<40<<setw(1)<<"\t"<<Cgrade<<"\n";
    cout<<"-----------------------------------------------------------------------------------\n";
}
void reportPerformanceStatus(){
    cout<<"PERFORMANCE STATUS\n";
    cout<<"-----------------------------------------------------------------------------------\n";
    cout<<"Current Standing : "<<standing<<"\n";
    cout<<"Risk Category    : "<<risk<<"\n";
    cout<<"Remarks:\n";
    if(Cgrade<0)
    {
        cout<<"You are performing well in the coursework component. Securing a pass
=======
void getStudentInfo(std::ifstream &infile)
{
    std::cin<<studentID<<studentName<<CWMarks[0]<<CWMarks[1]
    <<CWMarks[2]<<CWMarks[3]<<CWMarks[4]<<CWMarks[5];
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
    std::cout<<"PERFORMANCE STATUS\n"
    std::cout<<"-----------------------------------------------------------------------------------\n";
    std::cout<<"Current Standing : "<<standing<<"\n";
    std::cout<<"Risk Category    : "<<risk<<"\n";
    std::cout<<"Remarks:\n";
    if(Cgrade<0)
    {
        std::cout<<"You are performing well in the coursework component. Securing a pass
>>>>>>> 14632da3d2a1f1fa5206bf52407b343c365aef71
or a grade C is already guaranteed based on your current coursework
performance.\n";
    }
    else
    {
<<<<<<< HEAD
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
void printStudentPrediction(int ID_students[], string students_name[], int cw1[],int cw2[],int cw3[],int cw4[],int cw5[],int cw6[])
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
        
        cout<<setw(1)<<ID_students[i]<<setw(1)<<students_name[i]<<setw(1)<<cwTotal<<setw(1)<<Agrade<<setw(1)<<ANegGrade<<setw(1);
        cout<<BPlusgrade<<setw(1)<<Bgrade<<setw(1)<<BNeggrade<<setw(1)<<CPlusgrade;
        if(Cgrade<0)
            cout<<setw(10)<<"ACHIEVED"<<"\n";
        else
            cout<<setw(10)<<Cgrade<<"\n";
    }
=======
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

>>>>>>> 14632da3d2a1f1fa5206bf52407b343c365aef71
}
