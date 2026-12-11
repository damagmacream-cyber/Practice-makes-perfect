// Doing prediction report for ALL STUDENTS
// calling predictionReport function right after getStudentInfo
#include <iostrean>
#include <string>
#include <fstream>
using namespace std;

void predictionReport(int ID_students[], string students_name[], int cw1[],int cw2[],int cw3[],int cw4[],int cw5[],int cw6[], ofstream &outfile);
void printStudentPrediction(int ID_students[], string students_name[], int cw1[],int cw2[],int cw3[],int cw4[],int cw5[],int cw6[], ofstream &outfile);
int main()
{
    ofstream outfile;

    outfile.open("prediction_report.txt");
    predictionReport(ID_students, students_name, cw1, cw2, cw3, cw4, cw5, cw6, outfile);
    outfile.close();
}

void predictionReport(int ID_students[], string students_name[], int cw1[],int cw2[],int cw3[],int cw4[],int cw5[],int cw6[], ofstream &outfile)
{
    while(outfile)
    {
        outfile<<"=========================================================\n";
        outfile<<"CCA101 FINAL EXAMINATION PREDICTION REPORT\n";
        outfile<<"=========================================================\n";
        outfile<<"ID Name CW Mark A A- B+ B B- C+ C\n";
        outfile<<"---------------------------------------------------------------------------------------------------\n";
        printStudentPrediction(ID_students, students_name, cw1, cw2, cw3, cw4, cw5, cw6, outfile);
        outfile<<"===================================================================================================";
    }
}

void printStudentPrediction(int ID_students[], string students_name[], int cw1[],int cw2[],int cw3[],int cw4[],int cw5[],int cw6[], ofstream &outfile)
{
    while(outfile)
    {
        for(int i=0; i<MAX_STUDENT; i++)
        {
       
        double  AGrade = (80-cwTotal[i])*2,
                ANegGrade = (70-cwTotal)*2,
                BPlusGrade = (64-cwTotal)*2,
                BGrade = (58-cwTotal)*2,
                BNegGrade = (52-cwTotal)*2,
                CPlusGrade = (46-cwTotal)*2,
                CGrade = (40-cwTotal)*2;  
        if(Agrade>100)
            outfile<<"UNATTAINABLE"<<"\n";
        else
            outfile<<CPlusgrade<<"\n";
         outfile<<ID_students[i]<<students_name[i]<<cwTotal[i]<<AGrade<<ANegGrade;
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