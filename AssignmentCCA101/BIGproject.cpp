// This is where we paste every parts

#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

void getStudentInfo(ifstream &infile, int id_students[], string studentName[], 
                    int cw1[], int cw2[], int cw3[], 
                    int cw4[], int cw5[], int cw6[], 
                    double cwTotal[], int &newMaxStudent);
void calcTotalCWMarks(int cw1[], int cw2[], int cw3[], int cw4[], int cw5[], int cw6[], double cwTotal[], int i);
void checkinFile(ifstream &infile);
void predictionReport(int ID_students[], string students_name[], int cw1[],int cw2[],int cw3[],int cw4[],int cw5[],int cw6[], double cwTotal[], ofstream &outfile);
void printStudentPrediction(int ID_students[], string students_name[], int cw1[],int cw2[],int cw3[],int cw4[],int cw5[],int cw6[], double cwTotal[], ofstream &outfile);

const int MAX_STUDENT = 15;

int main()
{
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
    ifstream infile;
    ofstream outfile;
    int newMaxStudent = 0;
    
    infile.open("student.txt");   
    outfile.open("prediction_report.txt");
    
    checkinFile(infile);
    getStudentInfo(infile, id_students, name_students, cw1, cw2, cw3, cw4, cw5, cw6, cwTotal, newMaxStudent);
    predictionReport(id_students, name_students, cw1, cw2, cw3, cw4, cw5, cw6, cwTotal, outfile);
    infile.close();
    outfile.close();
    return 0;
}

void getStudentInfo(ifstream &infile, int id_students[], string studentName[], 
                    int cw1[], int cw2[], int cw3[], 
                    int cw4[], int cw5[], int cw6[], 
                    double cwTotal[], int &newMaxStudent)
{ 
    newMaxStudent = 0;
    while(newMaxStudent < MAX_STUDENT && infile>>id_students[newMaxStudent])
    {
        string fullName = "";
        string word;

        infile >> ws;
        char nextChar = infile.peek();

            while(nextChar != EOF && (nextChar < '0' || nextChar > '9')) //tells you to take everything except numbers
			{
                infile >> word;
                    if(fullName != "")
                    {
                        fullName += " ";
                    }
                fullName += word;

                infile >> ws;
                nextChar = infile.peek();
            }
        
        studentName[newMaxStudent] = fullName;
    	infile >> cw1[newMaxStudent] >> cw2[newMaxStudent] >> cw3[newMaxStudent] >> cw4[newMaxStudent] >> cw5[newMaxStudent] >> cw6[newMaxStudent];
   	 	calcTotalCWMarks(cw1, cw2, cw3, cw4, cw5, cw6, cwTotal, newMaxStudent);
    	newMaxStudent++;
    }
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

void predictionReport(int ID_students[], string students_name[], int cw1[],int cw2[],int cw3[],int cw4[],int cw5[],int cw6[], double cwTotal[], ofstream &outfile)
{
    
        outfile<<"=========================================================\n";
        outfile<<"CCA101 FINAL EXAMINATION PREDICTION REPORT\n";
        outfile<<"=========================================================\n";
        outfile<<left<<setw(10)<<"ID"; 
        outfile<<left<<setw(28)<<"Name"; 
        outfile<<right<<setw(10)<<"CW Mark"; 
        outfile<<right<<setw(10)<<"A"; 
        outfile<<right<<setw(10)<<"A-"; 
        outfile<<right<<setw(10)<<"B+"; 
        outfile<<right<<setw(10)<<"B"; 
        outfile<<right<<setw(10)<<"B-"; 
        outfile<<right<<setw(12)<<"C+"; 
        outfile<<right<<setw(12)<<"C\n";
        outfile<<"----------------------------------------------------------------------------------------------------------------------------\n";
        printStudentPrediction(ID_students, students_name, cw1, cw2, cw3, cw4, cw5, cw6, cwTotal, outfile);
        outfile<<"=============================================================================================================================\n";
}
// commit
void printStudentPrediction(int ID_students[], string students_name[], int cw1[],int cw2[],int cw3[],int cw4[],int cw5[],int cw6[], double cwTotal[], ofstream &outfile)
{
    double  AGrade, ANegGrade,
            BPlusGrade, BGrade, BNegGrade,
            CPlusGrade, CGrade;

        for(int i=0; i<MAX_STUDENT; i++)
        {
       
                AGrade = (80-cwTotal[i])*2;
                ANegGrade = (70-cwTotal[i])*2;
                BPlusGrade = (64-cwTotal[i])*2;
                BGrade = (58-cwTotal[i])*2;
                BNegGrade = (52-cwTotal[i])*2;
                CPlusGrade = (46-cwTotal[i])*2;
                CGrade = (40-cwTotal[i])*2;  
        
        outfile<<left<<setw(10)<<ID_students[i];
        outfile<<left<<setw(28)<<students_name[i];
        outfile<<right<<setw(10)<<cwTotal[i];
        outfile<<right<<setw(10)<<AGrade;
        outfile<<right<<setw(10)<<ANegGrade;
        outfile<<right<<setw(10)<<BPlusGrade;
        outfile<<right<<setw(10)<<BGrade;
        outfile<<right<<setw(10)<<BNegGrade;
            if(CPlusGrade<0)
                outfile<<right<<setw(12)<<"ACHIEVED";
            else
                outfile<<right<<setw(12)<<CPlusGrade;
            if(CGrade<0)
                outfile<<right<<setw(12)<<"ACHIEVED";
            else
                outfile<<right<<setw(12)<<CGrade;
        
        outfile<<"\n";
        }     
}

void checkinFile(ifstream &infile)
{
    if(!infile)
        cout << "Error opening file. Please check the file path and try again." << endl;
    else
        cout << "File opened and read successfully." << endl;
}