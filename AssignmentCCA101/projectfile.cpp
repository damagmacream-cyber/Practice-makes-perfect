#include <iostream> // HI!
#include <iomanip>
#include <cmath>
#include <fstream>



void CWPerformanceReportPrint(double , std::string , int );
void reportSummary();
void getStudentInfo(std::ifstream &);
//global variables
int CWMarks[7] = {0,0,0,0,0,0,0};
std::string studentName = "";
std::string studentID = 0;
int main (){
    //Initialize file objects
    std::ofstream outfile;
    std::ifstream infile;
    //Get the files ready
    infile.open("student.txt");
    getStudentInfo(infile);


    outfile.open("prediction_report.txt");
    outfile.open("studentnameheresummary.txt")
    
    return 0;
}


void getStudentInfo(std::ifstream &infile)
{
    std::cin<<studentID<<studentName<<CWMarks[0]<<CWMarks[1]
    <<CWMarks[2]<<CWMarks[3]<<CWMarks[4]<<CWMarks[5];

}
double calcTotalCWMarks()
{
    double CWMarks[0]*0.1,
        CWMarks[1]*0.08,
        CWMarks[2]*0.1,
        CWMarks[3]*0.08,
        CWMarks[4]*0.08,
        CWMarks[5]*0.06,
        CWMarks[6]
}
void CWPerformanceReportPrint(double CWMarks, std::string name, int ID)
{
    //calc to get target grade
    double Agrade = (80-CWMarks[6])*2,
           ANegGrade = (70-CWMarks[6])*2,
           BPlusgrade = (64-CWMarks[6])*2,
           Bgrade = (58-CWMarks[6])*2,
           BNeggrade = (52-CWMarks[6])*2,1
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
    std::cout<<"A\t"<<setw()<<80<<setw()<<"\t"<<Agrade<<"\n";
    std::cout<<"A-\t"<<setw()<<70<<setw()<<"\t"<<ANegGrade<<"\n";
    std::cout<<"B+\t"<<setw()<<64<<setw()<<"\t"<<BPlusgrade<<"\n";
    std::cout<<"B\t"<<setw()<<58<<setw()<<"\t"<<Bgrade<<"\n";
    std::cout<<"B-\t"<<setw()<<52<<setw()<<"\t"<<BNeggrade<<"\n";
    std::cout<<"C+\t"<<setw()<<46<<setw()<<"\t"<<CPlusgrade<<"\n";
    if(Cgrade<0)
        std::cout<<"C\t"<<setw()<<40<<setw()<<"\t"<<"ACHIEVED"<<"\n";
    else
        std::cout<<"C\t"<<setw()<<40<<setw()<<"\t"<<Cgrade<<"\n";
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
