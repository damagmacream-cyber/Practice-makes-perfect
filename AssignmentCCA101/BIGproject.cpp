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
void individualReport(int id_student[], string name_student[], 
                    int cw1[], int cw2[], int cw3[], 
                    int cw4[], int cw5[], int cw6[], 
                    double cwTotal[], int &newMaxStudent,
                    int user_input_id, ofstream &individualOut);

const int MAX_STUDENT = 15;
/* const char* CASTLE = R"(
                    __            ================================
         ALCATRAZ  /__\            ||     ||<(.)>||<(.)>||     || 
       ____________|  |            ||    _||     ||     ||_    || 
       |_|_|_|_|_|_|  |            ||   (__D     ||     C__)   || 
       |_|_|_|_|_|_|__|            ||   (__D     ||     C__)   ||
      A@\|_|_|_|_|_|/@@Aa          ||   (__D     ||     C__)   ||
   aaA@@@@@@@@@@@@@@@@@@@aaaA      ||   (__D     ||     C__)   ||
  A@@@@@@@@@@@DWB@@@@@@@@@@@@A     ||     ||     ||     ||  dwb||
^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^  ================================
)";

const char* BOOK = R"(
        _.-"\
    _.-"     \
 ,-"          \
( \            \
 \ \            \
  \ \            \
   \ \         _.-;
    \ \    _.-"   :
     \ \,-"    _.-"
      \(   _.-"  -shimrod
       `--"
)";

const char* NEW_YEARS = R"(
                                 .''.
       .''.             *''*    :_\/_:     . 
      :_\/_:   .    .:.*_\/_*   : /\ :  .'.:.'.
  .''.: /\ : _\(/_  ':'* /\ *  : '..'.  -=:o:=-
 :_\/_:'.:::. /)\*''*  .|.* '.\'/.'_\(/_'.':'.'
 : /\ : :::::  '*_\/_* | |  -= o =- /)\    '  *
  '..'  ':::'   * /\ * |'|  .'/.\'.  '._____
      *        __*..* |  |     :      |.   |' .---"|
       _*   .-'   '-. |  |     .--'|  ||   | _|    |
    .-'|  _.|  |    ||   '-__  |   |  |    ||      |
    |' | |.    |    ||       | |   |  |    ||      |
 ___|  '-'     '    ""       '-'   '-.'    '`      |____
jgs~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~
)";
*/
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
    ofstream individualOut;

    int newMaxStudent = 0;
    
    infile.open("student.txt");   
    outfile.open("prediction_report.txt");

    checkinFile(infile);
    getStudentInfo(infile, id_students, name_students, cw1, cw2, cw3, cw4, cw5, cw6, cwTotal, newMaxStudent);
    predictionReport(id_students, name_students, cw1, cw2, cw3, cw4, cw5, cw6, cwTotal, outfile);

    int user_input_id;

    cout<<"Enter a student ID: ";
    cin>>user_input_id;

    string filename = to_string(user_input_id) + "_report.txt";

    individualOut.open(filename);

    if(!individualOut)
    {
        cout<<"Error creating file: "<<filename<<endl;
    }
    else
    {
        individualReport(id_students, name_students, cw1, cw2, cw3, cw4, cw5, cw6, cwTotal, newMaxStudent, user_input_id, individualOut);

        individualOut.close();
    }
    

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

        outfile<<setprecision(2)<<fixed<<showpoint; 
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

void individualReport(int id_student[], string name_student[], 
                    int cw1[], int cw2[], int cw3[], 
                    int cw4[], int cw5[], int cw6[], 
                    double cwTotal[], int &newMaxStudent,
                    int user_input_id, ofstream &individualOut)
{
    
    //get user input of id_student
    //find the index from that
    //use index to print personal stats
    int index = -1;
    
    for(int i = 0; i < newMaxStudent; i++)
    {

        if(id_student[i]==user_input_id)
            {
                index = i;
                break;
            }
    }        
    
         if(index==-1)
         {
            cout<<"Error, student ID not found.\n";
            return;
         } 

    
    double  AGrade = (80-cwTotal[index])*2,
            ANegGrade = (70-cwTotal[index])*2,
            BPlusGrade = (64-cwTotal[index])*2,
            BGrade = (58-cwTotal[index])*2,
            BNegGrade = (52-cwTotal[index])*2,
            CPlusGrade = (46-cwTotal[index])*2,
            CGrade = (40-cwTotal[index])*2;  

    // if(i = 0){}
    //     cout<<"Error, student ID not found.";

    individualOut<<"===================================================================================\n";
    individualOut<<"CCA101 STUDENT PERFORMANCE REPORT\n";
    individualOut<<"===================================================================================\n";
    individualOut<<"Student ID : "<<id_student[index]<<"\n";
    individualOut<<"Student Name : "<<name_student[index]<<"\n";

    individualOut<<"-----------------------------------------------------------------------------------\n";
    individualOut<<"COURSEWORK PERFORMANCE\n";
    individualOut<<"-----------------------------------------------------------------------------------\n";
    individualOut<<"CW1 - Test 1 : "<<cw1[index]<<"\n";
    individualOut<<"CW2 - Timed Programming 1 : "<<cw2[index]<<"\n";
    individualOut<<"CW3 - Test 2 : "<<cw3[index]<<"\n";
    individualOut<<"CW4 - Timed Programming 2 : "<<cw4[index]<<"\n";
    individualOut<<"CW5 - Report-Based Programming : "<<cw5[index]<<"\n";
    individualOut<<"CW6 - Weekly Programming : "<<cw6[index]<<"\n";
    individualOut<<"Coursework Contribution (50%) : "<<cwTotal[index]<<"\n";

    individualOut<<"-----------------------------------------------------------------------------------\n";
    individualOut<<"FINAL EXAMINATION PREDICTION\n";
    individualOut<<"-----------------------------------------------------------------------------------\n";
    individualOut<<left<<setw(15)<<"Target Grade"<<setw(22)<<"Target Overall Mark"<<"Required Final Exam Mark\n";
    individualOut<<"-----------------------------------------------------------------------------------\n";

    individualOut<<left<<setw(15)<<"A"<<setw(22)<<"80"<<(cwTotal[index]>=30? to_string(AGrade):"UNATTAINABLE")<<"\n";
    individualOut<<left<<setw(15)<<"A-"<<setw(22)<<"70"<<(cwTotal[index]>=20? to_string(ANegGrade):"UNATTAINABLE")<<"\n";
    individualOut<<left<<setw(15)<<"B+"<<setw(22)<<"64"<<(cwTotal[index]>=14? to_string(BPlusGrade):"UNATTAINABLE")<<"\n";
    individualOut<<left<<setw(15)<<"B"<<setw(22)<<"58"<<(cwTotal[index]>=8? to_string(BGrade):"UNATTAINABLE")<<"\n";
    individualOut<<left<<setw(15)<<"B-"<<setw(22)<<"52"<<(cwTotal[index]>=2? to_string(BNegGrade):"UNATTAINABLE")<<"\n";

    individualOut<<left<<setw(15)<<"C+"<<setw(22)<<"46";
    if(CPlusGrade>0)
        individualOut<<CPlusGrade<<"\n";
    else
        individualOut<<"ACHIEVED"<<"\n";
    individualOut<<left<<setw(15)<<"C"<<setw(22)<<"40";
    if(CGrade>0)
        individualOut<<CGrade<<"\n";
    else
        individualOut<<"ACHIEVED"<<"\n";

         string standing = "", risk = "", remarks = "";

    if(cwTotal[index]>35)
    {
        standing = "Excellent";
        risk = "Low Risk";
        remarks = "Keep it up! Your excellence is our pride.";
    }
    else if(cwTotal[index]>25)
    {
        standing = "Normal";
        risk = "Moderate Risk";
        remarks = "Don't give up! The next time will be yours.";
    }
    else
    {
        standing = "Bad";
        risk = "High Risk";
        remarks = "....";
    }

    individualOut<<"----------------------------------------------------------------------------------\n";
    individualOut<<"PERFORMANCE STATUS\n";
    individualOut<<"----------------------------------------------------------------------------------\n";
    individualOut<<"Current Standing : "<<standing<<"\n";
    individualOut<<"Risk Category    : "<<risk<<"\n\n";
    individualOut<<"Remarks:\n"<<remarks;

    individualOut.close();
}