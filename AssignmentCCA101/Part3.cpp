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
    int user_input_id = 0;
    cout<<"Enter a student id: ";
    cin>>user_input_id;
    for(int i = 0; i<=newMaxStudent; i++)
    {
        int index = i;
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

    outfile<<"===================================================================================\n";
    outfile<<"CCA101 STUDENT PERFORMANCE REPORT\n";
    outfile<<"===================================================================================\n";
    outfile<<"Student ID : "<<id_student[index]<<"\n";
    outfile<<"Student Name : "<<name_student[index]<<"\n";

    outfile<<"-----------------------------------------------------------------------------------\n";
    outfile<<"COURSEWORK PERFORMANCE\n";
    outfile<<"-----------------------------------------------------------------------------------\n";
    outfile<<"CW1 - Test 1 : "<<cw1[index]<<"\n";
    outfile<<"CW2 - Timed Programming 1 : "<<cw2[index]<<"\n";
    outfile<<"CW3 - Test 2 : "<<cw3[index]<<"\n";
    outfile<<"CW4 - Timed Programming 2 : "<<cw4[index]<<"\n";
    outfile<<"CW5 - Report-Based Programming : "<<cw5[index]<<"\n";
    outfile<<"CW6 - Weekly Programming : "<<cw6[index]<<"\n";
    outfile<<"Coursework Contribution (50%) : "<<cw1Total[index]<<"\n";

    outfile<<"-----------------------------------------------------------------------------------\n";
    outfile<<"FINAL EXAMINATION PREDICTION\n";
    outfile<<"-----------------------------------------------------------------------------------\n";
    outfile<<left<<setw(15)<<"Target Grade"<<setw(22)<<"Target Overall Mark"<<"Required Final Exam Mark\n";
    outfile<<"-----------------------------------------------------------------------------------\n";

    outfile<<left<<setw(15)<<"A"<<setw(22)<<"80"<<(cwTotal[index]>=30? to_string(AGrade):"UNATTAINABLE")<<"\n";
    outfile<<left<<setw(15)<<"A-"<<setw(22)<<"70"<<(cwTotal[index]>=20? to_string(ANegGrade):"UNATTAINABLE")<<"\n";
    outfile<<left<<setw(15)<<"B+"<<setw(22)<<"64"<<(cwTotal[index]>=14? to_string(BPlusGrade):"UNATTAINABLE")<<"\n";
    outfile<<left<<setw(15)<<"B"<<setw(22)<<"58"<<(cwTotal[index]>=8? to_string(BGrade):"UNATTAINABLE")<<"\n";
    outfile<<left<<setw(15)<<"B-"<<setw(22)<<"52"<<(cwTotal[index]>=2? to_string(BNegGrade):"UNATTAINABLE")<<"\n";

    outfile<<left<<setw(15)<<"C+"<<setw(22)<<"46";
    if(CPlusGrade>0)
        outfile<<CPlusGrade<<"\n";
    else
        outfile<<"ACHIEVED"<<"\n";
    outfile<<left<<setw(15)<<"C"<<setw(22)<<"40";
    if(CGrade>0)
        outfile<<CGrade<<"\n";
    else
        outfile<<"ACHIEVED"<<"\n";

    

/*    cout<<"A\t80\t";
    if(cwTotal>=30)
        cout<<AGrade<<"\n";
    else
        cout<<"UNATTAINABLE"<<"\n";

    cout<<"A-\t70\t";
    if(cwTotal>=20)
        cout<<ANegGrade<<"\n";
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

    cout<<"C+\t46\t";
    if(cwTotal<46)
        cout<<CPlusGrade<<"\n";
    else
        cout<<"ACHIEVED"<<"\n";

    cout<<"C\t40\t";
    if(cwTotal<40)
        cout<<CGrade<<"\n";
    else
        cout<<"ACHIEVED"<<"\n";
*/

    string standing = "", risk = "", remarks = "";

    if(cwTotal[i]>35)
    {
        standing = "Excellent";
        risk = "Low Risk";
        remarks = NEW_YEARS;
    }
    else if(cwTotal[i]>25)
    {
        standing = "Normal";
        risk = "Moderate Risk";
        remarks = BOOK;
    }
    else
    {
        standing = "Bad";
        risk = "High Risk";
        remarks = CASTLE;
    }

    outfile<<"----------------------------------------------------------------------------------\n";
    outfile<<"PERFORMANCE STATUS\n";
    outfile<<"----------------------------------------------------------------------------------\n";
    outfile<<"Current Standing : "<<standing<<"\n";
    outfile<<"Risk Category    : "<<risk<<"\n\n";
    outfile<<"Remarks:\n"<<remarks;

}

    
