// This is where we paste every parts
//do get filename func
#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;


void checkinFile(ifstream &infile);

void getStudentInfo(int id_students[], string students_Name[],
                    int cw1[], int cw2[], int cw3[],
                    int cw4[], int cw5[], int cw6[],
                    double cwTotal[], int &newMaxStudent);

void calcTotalCWMarks(int cw1[], int cw2[], int cw3[], int cw4[],
                      int cw5[], int cw6[], double cwTotal[], int i);


void predictionReport(int id_students[], string students_name[],
                      int cw1[], int cw2[], int cw3[], int cw4[],
                      int cw5[], int cw6[], double cwTotal[],
                      int &newMaxStudent, ofstream &outfile);

void printStudentPrediction(int ID_students[], string students_name[],
                            int cw1[], int cw2[], int cw3[], int cw4[],
                            int cw5[], int cw6[], double cwTotal[],
                            int &newMaxStudent, ofstream &outfile);

void individualReport(int id_student[], string name_student[],
                      int cw1[], int cw2[], int cw3[],
                      int cw4[], int cw5[], int cw6[],
                      double cwTotal[], int &newMaxStudent,
                      ofstream &outfile);

void displayMenu(int id_students[], string name_students[],
                 int cw1[], int cw2[], int cw3[],
                 int cw4[], int cw5[], int cw6[],
                 double cwTotal[], int &newMaxStudent,
                 ofstream &anchorOut);


// void getStudentInfo(int id_students[], string students_Name[], 
//                     int cw1[], int cw2[], int cw3[], 
//                     int cw4[], int cw5[], int cw6[], 
//                     double cwTotal[], int &newMaxStudent); // str filename
// void calcTotalCWMarks(int cw1[], int cw2[], int cw3[], int cw4[],
//                       int cw5[], int cw6[], double cwTotal[], int i);
// void checkinFile(ifstream &infile);
// void predictionReport(int id_students[], string students_name[],
//                       int cw1[],int cw2[],int cw3[],int cw4[],int cw5[],
//                       int cw6[],double cwTotal[],int &newMaxStudent, ofstream &outfile);
// void printStudentPrediction(int ID_students[], string students_name[],
//                             int cw1[],int cw2[],int cw3[],int cw4[],int cw5[],
//                             int cw6[], double cwTotal[],int &newMaxtStudent, ofstream &outfile);
// void individualReport(int id_student[], string name_student[], 
//                     int cw1[], int cw2[], int cw3[],int cw4[], int cw5[], 
//                     int cw6[], double cwTotal[], int &newMaxStudent,
//                     ofstream &outfile);
// void displayMenu(int id_students[], string name_students[], int cw1[],
//                  int cw2[], int cw3[], int cw4[], int cw5[], int cw6[],
//                  double cwTotal[], int &newMaxStudent, ofstream &anchorOut);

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

    int newMaxStudent = 0;
    ofstream anchorOut;
    
    
    getStudentInfo(id_students, name_students, cw1, cw2, cw3, cw4, cw5, cw6, cwTotal, newMaxStudent);
    displayMenu(id_students, name_students, cw1, cw2, cw3, cw4, cw5, cw6, cwTotal, newMaxStudent, anchorOut);
    

    return 0;
}

void getStudentInfo(int id_students[], string students_Name[], 
                    int cw1[], int cw2[], int cw3[], 
                    int cw4[], int cw5[], int cw6[], 
                    double cwTotal[], int &newMaxStudent){ 

    newMaxStudent = 0;

    ifstream infile;

    infile.open("student.txt");
    checkinFile(infile);

    while(newMaxStudent < MAX_STUDENT && infile>>id_students[newMaxStudent]){
        string fullName = "";
        string word;

        infile >> ws;
        char nextChar = infile.peek();

        while(nextChar != EOF && (nextChar < '0' || nextChar > '9')){
            infile >> word;
            if(fullName != "") 
                fullName += " ";

            fullName += word;
            infile >> ws;
            nextChar = infile.peek();
        }
        
        students_Name[newMaxStudent] = fullName;
    	infile >> cw1[newMaxStudent] >> cw2[newMaxStudent] >> cw3[newMaxStudent]
               >> cw4[newMaxStudent] >> cw5[newMaxStudent] >> cw6[newMaxStudent];
   	 	calcTotalCWMarks(cw1, cw2, cw3, cw4, cw5, cw6, cwTotal, newMaxStudent);
    	newMaxStudent++;
    }

    infile.close();
}

void calcTotalCWMarks(int cw1[], int cw2[], int cw3[], int cw4[],
                      int cw5[], int cw6[], double cwTotal[], int newMaxStudent){   

    double CW1 = cw1[newMaxStudent]*0.1,
           CW2 = cw2[newMaxStudent]*0.08,
           CW3 = cw3[newMaxStudent]*0.1,
           CW4 = cw4[newMaxStudent]*0.08,
           CW5 = cw5[newMaxStudent]*0.08,
           CW6 = cw6[newMaxStudent]*0.06;
    cwTotal[newMaxStudent] = CW1+CW2+CW3+CW4+CW5+CW6;
}

void predictionReport(int id_students[], string students_name[],
                      int cw1[],int cw2[],int cw3[],int cw4[],
                      int cw5[],int cw6[], double cwTotal[],
                      int &newMaxStudent, ofstream &outfile){
    outfile<<"=========================================================\n";
    outfile<<"CCA101 FINAL EXAMINATION PREDICTION REPORT\n";
    outfile<<"=========================================================\n";
    outfile<<left<<setw(10)<<"ID"; 
    outfile<<left<<setw(28)<<"Name"; 
    outfile<<left<<setw(16)<<"CW Mark"; 
    outfile<<left<<setw(16)<<"A"<<setw(16)<<"A-"; 
    outfile<<left<<setw(16)<<"B+"<<setw(16)<<"B"<<setw(16)<<"B-"; 
    outfile<<left<<setw(16)<<"C+"<<setw(16)<<"C";
    outfile<<endl;
    outfile<<"--------------------------------------------------------------------------------------------------------------------------------------------------------------------\n";
    printStudentPrediction(id_students, students_name, cw1, cw2, cw3, cw4, cw5, cw6, cwTotal, newMaxStudent, outfile);
    outfile<<"====================================================================================================================================================================\n";
}
// commit
void printStudentPrediction(int ID_students[], string students_name[],
                            int cw1[],int cw2[],int cw3[],int cw4[],
                            int cw5[],int cw6[], double cwTotal[],
                            int &newMaxStudent, ofstream &outfile){
    double  AGrade, ANegGrade,
            BPlusGrade, BGrade, BNegGrade,
            CPlusGrade, CGrade;

    for(int i=0; i<newMaxStudent; i++){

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
        outfile<<left<<setw(14)<<cwTotal[i];

        //A's grades
        if(AGrade>100) outfile<<left<<setw(16)<<"UNATTAINABLE";
        else outfile<<left<<setw(16)<<AGrade;
        if(ANegGrade>100) outfile<<left<<setw(16)<<"UNATTAINABLE";
        else outfile<<left<<setw(16)<<ANegGrade;

        //B's grades
        if(BPlusGrade>100) outfile<<left<<setw(16)<<"UNATTAINABLE";
        else outfile<<left<<setw(16)<<BPlusGrade;
        if(BGrade>100) outfile<<left<<setw(16)<<"UNATTAINABLE";
        else outfile<<left<<setw(16)<<BGrade;
        if(BNegGrade>100) outfile<<left<<setw(16)<<"UNATTAINABLE";
        else outfile<<left<<setw(16)<<BNegGrade;

        //C's grades
        if(CPlusGrade<0) outfile<<left<<setw(16)<<"ACHIEVED";
        else outfile<<left<<setw(16)<<CPlusGrade;
        if(CGrade<0) outfile<<left<<setw(16)<<"ACHIEVED";
        else outfile<<left<<setw(16)<<CGrade;

        outfile<<"\n";
    }     
}

void checkinFile(ifstream &infile){
    if(!infile)
        cout << "Error opening file. Please check the file path and try again." << endl;
    else
        cout << "File opened and read successfully." << endl;
}

void individualReport(int id_student[], string name_student[], 
                    int cw1[], int cw2[], int cw3[], 
                    int cw4[], int cw5[], int cw6[], 
                    double cwTotal[], int &newMaxStudent,
                    ofstream &individualOut){
    //get user input of id_student
    //find the index from that
    //use index to print personal stats

    int user_input_id;//prep for error
    cout<<"Enter a student ID: ";
    cin>>user_input_id;
// 
    string filename = to_string(user_input_id) + ".txt";
    individualOut.open(filename);
    
    if(!individualOut)
        cout<<"Error creating file: "<<filename<<endl;

    int index = -1;
    
    for(int i = 0; i < newMaxStudent; i++)
        if(id_student[i]==user_input_id){
            index = i;
            break;
        }
    
    if(index==-1){//doesnt do anything pls fix
        cout<<"Error, student ID not found.\n";
        //call func again
        individualOut.close();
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
    individualOut<<fixed<<showpoint<<setprecision(2);
    individualOut<<"Coursework Contribution (50%) : "<<cwTotal[index]<<"\n";

    individualOut<<"-----------------------------------------------------------------------------------\n";
    individualOut<<"FINAL EXAMINATION PREDICTION\n";
    individualOut<<"-----------------------------------------------------------------------------------\n";
    individualOut<<left<<setw(15)<<"Target Grade"<<setw(22)<<"Target Overall Mark"<<"Required Final Exam Mark\n";
    individualOut<<"-----------------------------------------------------------------------------------\n";

    //A's grades
    individualOut<<left<<setw(15)<< "A" <<setw(22)<<"80";
    if(cwTotal[index]>=30) individualOut<<AGrade<<"\n";
    else individualOut<<"UNATTAINABLE"<<"\n";
    individualOut<<left<<setw(15)<< "A-" <<setw(22)<<"70";
    if(cwTotal[index]>=20) individualOut<<ANegGrade<<"\n";
    else individualOut<<"UNATTAINABLE"<<"\n";

    //B's grades
    individualOut<<left<<setw(15)<<"B+"<<setw(22)<<"64";
    if(cwTotal[index]>=14) individualOut<<BPlusGrade<<"\n";
    else individualOut<<"UNATTAINABLE"<<"\n";
    individualOut<<left<<setw(15)<<"B"<<setw(22)<<"58";
    if(cwTotal[index]>=8) individualOut<<BGrade<<"\n";
    else individualOut<<"UNATTAINABLE"<<"\n";
    individualOut<<left<<setw(15)<< "B-" <<setw(22)<<"52";
    if(cwTotal[index]>=2) individualOut<<BNegGrade<<"\n";
    else individualOut<<"UNATTAINABLE"<<"\n";

    //C's grades
    individualOut<<left<<setw(15)<<"C+"<<setw(22)<<"46";
    if(CPlusGrade>0) individualOut<<CPlusGrade<<"\n";
    else individualOut<<"ACHIEVED"<<"\n";
    individualOut<<left<<setw(15)<<"C"<<setw(22)<<"40";
    if(CGrade>0) individualOut<<CGrade<<"\n";
    else individualOut<<"ACHIEVED"<<"\n";

    string standing = "", risk = "", remarks = "";

    if(cwTotal[index]>35){
        standing = "Excellent";
        risk = "Low Risk";
        remarks = "Keep it up! Your excellence is our pride.";
    }
    else if(cwTotal[index]>25){
        standing = "Normal";
        risk = "Moderate Risk";
        remarks = "Don't give up! The next time will be yours.";
    }
    else{
        standing = "Bad";
        risk = "High Risk";
        remarks = "Yikes";
    }

    individualOut<<"----------------------------------------------------------------------------------\n";
    individualOut<<"PERFORMANCE STATUS\n";
    individualOut<<"----------------------------------------------------------------------------------\n";
    individualOut<<"Current Standing : "<<standing<<"\n";
    individualOut<<"Risk Category    : "<<risk<<"\n\n";
    individualOut<<"Remarks:\n"<<remarks;

    individualOut.close();
}

void displayMenu(int id_students[], string name_students[], int cw1[],
                 int cw2[], int cw3[], int cw4[], int cw5[], int cw6[],
                 double cwTotal[], int &newMaxStudent, ofstream &anchorOut){

    int choice;

    do{
        cout<<"=========================================================\n";
        cout<<"WHY WANT TO DO?\n";
        cout<<"=========================================================\n";
        cout<<"0. Exit\n";
        cout<<"1. Generate Prediction Report\n";
        cout<<"2. Generate Individual Student Report\n";
        cout<<"=========================================================\n";
        cout<<"Enter your choice: ";
        cin>>choice;

        if (cin.fail()){
            cout << "\nInvalid input! Please enter an integer.\n\n\n";
            cin.clear();
            cin.ignore(1000, '\n');
            choice = -1;
        }
        else{
            switch(choice){
                case 1:
                    anchorOut.open("prediction_report.txt");
                    if(anchorOut){
                        predictionReport(id_students, name_students, cw1, cw2, cw3, cw4, cw5, cw6, cwTotal, newMaxStudent, anchorOut);
                        anchorOut.close();
                        cout<<"\nPrediction report generated successfully!\n\n\n";
                    }
                    else
                        cout<<"\nError creating prediction report.\n\n\n";
                    break;

                case 2:
                    // Assuming you have the student's information available
                    individualReport(id_students, name_students, cw1, cw2, cw3, cw4, cw5, cw6, cwTotal, newMaxStudent, anchorOut);
                    break;
                case 0:
                    cout<<"\nExiting program...\n";
                    break;
                default:
                    cout<<"\nInvalid choice. Please try again.\n\n\n";
                    break;
            }
        }
    }while(choice!=0);
    
    
}