// This is where we paste every parts
//do get filename func
#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;


void checkInFile(ifstream &infile);

void calcGrade(double AGrade[], double AMinusGrade[],
               double BPlusGrade[], double BGrade[],
               double BMinusGrade[], double CPlusGrade[],
               double CGrade[],
               int newMaxStudent,
               string AStatus[], string AMinusStatus[],
               string BPlusStatus[], string BStatus[],
               string BMinusStatus[],
               string CPlusStatus[], string CStatus[]);

void calcIndividualPerformance(double cwTotal[], int newMaxStudent, string standing[], string risk[], string remarks[]);

void getStudentInfo(ifstream &infile, int id_students[], string students_Name[],
                    int cw1[], int cw2[], int cw3[],
                    int cw4[], int cw5[], int cw6[],
                    double cwTotal[], int &newMaxStudent);

void calcTotalCWMarks(int cw1[], int cw2[], int cw3[], int cw4[],
                      int cw5[], int cw6[], double cwTotal[], int newMaxStudent);


void predictionReport(int id_students[], string students_name[],
                      double AGrade[], double AMinusGrade[],
                      double BPlusGrade[], double BGrade[],
                      double BMinusGrade[], double CPlusGrade[],
                      double CGrade[], double cwTotal[],
                      string AStatus[], string AMinusStatus[],
                      string BPlusStatus[], string BStatus[],
                      string BMinusStatus[], string CPlusStatus[],
                      string CStatus[],
                      int &newMaxStudent, ofstream &outfile);

void printStudentPrediction(
    int ID_students[], string students_name[],
    double cwTotal[],
    double AGrade[], double AMinusGrade[],
    double BPlusGrade[], double BGrade[],
    double BMinusGrade[], double CPlusGrade[],
    double CGrade[],
    string AStatus[], string AMinusStatus[],
    string BPlusStatus[], string BStatus[],
    string BMinusStatus[], string CPlusStatus[],
    string CStatus[],
    int newMaxStudent,
    ofstream &outfile
);

void individualReport(int id_student[], string name_student[],
                      int cw1[], int cw2[], int cw3[],
                      int cw4[], int cw5[], int cw6[],
                      double AGrade[], double AMinusGrade[],
                      double BPlusGrade[], double BGrade[],
                      double BMinusGrade[], double CPlusGrade[],
                      double CGrade[],
                      double cwTotal[], int &newMaxStudent,
                      string standing[], string risk[],
                      string remarks[],
                      string AStatus[], string AMinusStatus[],
                      string BPlusStatus[], string BStatus[],
                      string BMinusStatus[], string CPlusStatus[],
                      string CStatus[],
                      ofstream &individualOut);

void displayMenu(int id_students[], string name_students[],
                 int cw1[], int cw2[], int cw3[], int cw4[], int cw5[],
                 int cw6[],
                 double cwTotal[], int &newMaxStudent,
                 double AGrade[], double AMinusGrade[],
                 double BPlusGrade[], double BGrade[],
                 double BMinusGrade[], double CPlusGrade[],
                 double CGrade[], ofstream &anchorOut,
                 string standing[], string risk[], string remarks[],
                 string AStatus[], string AMinusStatus[],
                 string BPlusStatus[], string BStatus[],
                 string BMinusStatus[], string CPlusStatus[],
                 string CStatus[],
                 bool &predictionGenerated, bool &individualGenerated);

void calcPrediction(double cwTotal[], int newMaxStudent, double AGrade[],
                    double AMinusGrade[], double BPlusGrade[], double BGrade[],
                    double BMinusGrade[], double CPlusGrade[], double CGrade[]);


// void getStudentInfo(int id_students[], string students_Name[], 
//                     int cw1[], int cw2[], int cw3[], 
//                     int cw4[], int cw5[], int cw6[], 
//                     double cwTotal[], int &newMaxStudent); // str filename
// void calcTotalCWMarks(int cw1[], int cw2[], int cw3[], int cw4[],
//                       int cw5[], int cw6[], double cwTotal[], int i);
// void checkInFile(ifstream &infile);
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
	string  name_students[MAX_STUDENT],
            standing[MAX_STUDENT],
            risk[MAX_STUDENT],
            remarks[MAX_STUDENT], 
            AStatus[MAX_STUDENT],
            AMinusStatus[MAX_STUDENT],
            BPlusStatus[MAX_STUDENT],
            BStatus[MAX_STUDENT],
            BMinusStatus[MAX_STUDENT],
            CPlusStatus[MAX_STUDENT],
            CStatus[MAX_STUDENT];
    int     id_students[MAX_STUDENT],
            cw1[MAX_STUDENT],
            cw2[MAX_STUDENT],
            cw3[MAX_STUDENT],
            cw4[MAX_STUDENT],
            cw5[MAX_STUDENT],
            cw6[MAX_STUDENT];
    double AGrade[MAX_STUDENT],
           AMinusGrade[MAX_STUDENT],
           BPlusGrade[MAX_STUDENT],
           BGrade[MAX_STUDENT],
           BMinusGrade[MAX_STUDENT],
           CPlusGrade[MAX_STUDENT],
           CGrade[MAX_STUDENT];
    int     newMaxStudent = 0;
    double  cwTotal[MAX_STUDENT],
          	finalExam[MAX_STUDENT];
    bool predictionGenerated = false;
    bool individualGenerated = false;          	

    ifstream inFile;
    ofstream outfile;
    
    inFile.open("student.txt");
    
    checkInFile(inFile);
    if(!inFile) return 1;

    getStudentInfo(inFile, id_students, name_students, cw1, cw2, cw3,
                   cw4, cw5, cw6, cwTotal, newMaxStudent);
    inFile.close();
    
    calcTotalCWMarks(cw1, cw2, cw3, cw4, cw5, cw6, cwTotal, newMaxStudent);
    calcPrediction(cwTotal, newMaxStudent, AGrade, AMinusGrade, BPlusGrade, BGrade,
                   BMinusGrade, CPlusGrade, CGrade);
    calcGrade(AGrade, AMinusGrade, BPlusGrade, BGrade,
          BMinusGrade, CPlusGrade, CGrade,
          newMaxStudent,
          AStatus, AMinusStatus, BPlusStatus, BStatus,
          BMinusStatus, CPlusStatus, CStatus);
    calcIndividualPerformance(cwTotal, newMaxStudent, standing, risk, remarks);
    displayMenu(id_students, name_students, cw1, cw2, cw3,
            cw4, cw5, cw6, cwTotal, newMaxStudent,
            AGrade, AMinusGrade, BPlusGrade, BGrade,
            BMinusGrade, CPlusGrade, CGrade, outfile,
            standing, risk, remarks,
            AStatus, AMinusStatus, BPlusStatus,
            BStatus, BMinusStatus, CPlusStatus,
            CStatus,
            predictionGenerated, individualGenerated);

    return 0;
}

void getStudentInfo(ifstream &infile, int id_students[], string students_Name[], 
                    int cw1[], int cw2[], int cw3[], 
                    int cw4[], int cw5[], int cw6[], 
                    double cwTotal[], int &newMaxStudent){ 


    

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
    	newMaxStudent++;
    }

}

void calcTotalCWMarks(int cw1[], int cw2[], int cw3[], int cw4[],
                      int cw5[], int cw6[], double cwTotal[], int newMaxStudent){   
    double weightedCW1, weightedCW2, weightedCW3,
           weightedCW4, weightedCW5, weightedCW6;
    for(int i = 0; i<newMaxStudent; i++){
        weightedCW1 = cw1[i]*0.1,
        weightedCW2 = cw2[i]*0.08,
        weightedCW3 = cw3[i]*0.1,
        weightedCW4 = cw4[i]*0.08,
        weightedCW5 = cw5[i]*0.08,
        weightedCW6 = cw6[i]*0.06;
        
        cwTotal[i] = weightedCW1+weightedCW2+weightedCW3+
                     weightedCW4+weightedCW5+weightedCW6;
    }
}

void predictionReport(int id_students[], string students_name[],
                      double AGrade[], double AMinusGrade[],
                      double BPlusGrade[], double BGrade[],
                      double BMinusGrade[], double CPlusGrade[],
                      double CGrade[], double cwTotal[],
                      string AStatus[], string AMinusStatus[],
                      string BPlusStatus[], string BStatus[],
                      string BMinusStatus[], string CPlusStatus[],
                      string CStatus[],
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
   printStudentPrediction(id_students, students_name, cwTotal,
                       AGrade, AMinusGrade, BPlusGrade, BGrade,
                       BMinusGrade, CPlusGrade, CGrade,
                       AStatus, AMinusStatus, BPlusStatus, BStatus,
                       BMinusStatus, CPlusStatus, CStatus,
                       newMaxStudent, outfile);
    outfile<<"====================================================================================================================================================================\n";
}
// commit

void calcPrediction(double cwTotal[], int newMaxStudent, double AGrade[],
           double AMinusGrade[], double BPlusGrade[], double BGrade[],
           double BMinusGrade[], double CPlusGrade[], double CGrade[]){
   
    for(int i=0; i<newMaxStudent; i++){
        AGrade[i] = (80-cwTotal[i])*2;
        AMinusGrade[i] = (70-cwTotal[i])*2;
        BPlusGrade[i] = (64-cwTotal[i])*2;
        BGrade[i] = (58-cwTotal[i])*2;
        BMinusGrade[i] = (52-cwTotal[i])*2;
        CPlusGrade[i] = (46-cwTotal[i])*2;
        CGrade[i] = (40-cwTotal[i])*2;
    }   

}
void printStudentPrediction(int id_students[], string students_name[],
                      double AGrade[], double AMinusGrade[],
                      double BPlusGrade[], double BGrade[],
                      double BMinusGrade[], double CPlusGrade[],
                      double CGrade[], double cwTotal[],
                      string AStatus[], string AMinusStatus[],
                      string BPlusStatus[], string BStatus[],
                      string BMinusStatus[], string CPlusStatus[],
                      string CStatus[],
                      int &newMaxStudent, ofstream &outfile){
    

    for(int i=0; i<newMaxStudent; i++){
        outfile<<setprecision(2)<<fixed<<showpoint; 
        outfile<<left<<setw(10)<<id_students[i];
        outfile<<left<<setw(28)<<students_name[i];
        outfile<<left<<setw(14)<<cwTotal[i];

    // A grades
    if(AStatus[i] == "UNATTAINABLE") outfile << left << setw(16) << AStatus[i];
    else outfile << left << setw(16) << AGrade[i];

    // A-
    if(AMinusStatus[i] == "UNATTAINABLE") outfile << left << setw(16) << AMinusStatus[i];
    else outfile << left << setw(16) << AMinusGrade[i];

    // B+
    if(BPlusStatus[i] == "UNATTAINABLE") outfile << left << setw(16) << BPlusStatus[i];
    else outfile << left << setw(16) << BPlusGrade[i];

    // B
    if(BStatus[i] == "UNATTAINABLE") outfile << left << setw(16) << BStatus[i];
    else outfile << left << setw(16) << BGrade[i];

    // B-
    if(BMinusStatus[i] == "UNATTAINABLE") outfile << left << setw(16) << BMinusStatus[i];
    else outfile << left << setw(16) << BMinusGrade[i];

    // C+
    if(CPlusStatus[i] == "ACHIEVED") outfile << left << setw(16) << CPlusStatus[i];
    else outfile << left << setw(16) << CPlusGrade[i];

    // C
    if(CStatus[i] == "ACHIEVED") outfile << left << setw(16) << CStatus[i];
    else outfile << left << setw(16) << CGrade[i];

        // //A's grades
        // if(AGrade[i]>100) outfile<<left<<setw(16)<<"UNATTAINABLE";
        // else outfile<<left<<setw(16)<<AGrade[i];
        // if(AMinusGrade[i]>100) outfile<<left<<setw(16)<<"UNATTAINABLE";
        // else outfile<<left<<setw(16)<<AMinusGrade[i];

        // //B's grades
        // if(BPlusGrade[i]>100) outfile<<left<<setw(16)<<"UNATTAINABLE";
        // else outfile<<left<<setw(16)<<BPlusGrade[i];
        // if(BGrade[i]>100) outfile<<left<<setw(16)<<"UNATTAINABLE";
        // else outfile<<left<<setw(16)<<BGrade[i];
        // if(BMinusGrade[i]>100) outfile<<left<<setw(16)<<"UNATTAINABLE";
        // else outfile<<left<<setw(16)<<BMinusGrade[i];

        // //C's grades
        // if(CPlusGrade[i]<0) outfile<<left<<setw(16)<<"ACHIEVED";
        // else outfile<<left<<setw(16)<<CPlusGrade[i];
        // if(CGrade[i]<0) outfile<<left<<setw(16)<<"ACHIEVED";
        // else outfile<<left<<setw(16)<<CGrade[i];

        outfile<<"\n";
    }     
}

void checkInFile(ifstream &infile){
    if(!infile){
        cout << "\nError opening file. \nPlease check the file path and try again." << endl; 
    }     
    else{
        cout << "\nFile opened and read successfully.\n" << endl;
    }
        
}

void individualReport(int id_student[], string name_student[],
                      int cw1[], int cw2[], int cw3[],
                      int cw4[], int cw5[], int cw6[],
                      double AGrade[], double AMinusGrade[],
                      double BPlusGrade[], double BGrade[],
                      double BMinusGrade[], double CPlusGrade[],
                      double CGrade[],
                      double cwTotal[], int &newMaxStudent,
                      string standing[], string risk[],
                      string remarks[],
                      string AStatus[], string AMinusStatus[],
                      string BPlusStatus[], string BStatus[],
                      string BMinusStatus[], string CPlusStatus[],
                      string CStatus[],
                      ofstream &individualOut){
    //get user input of id_student
    //find the i from that
    //use index to print personal stats

    // int user_input_id;//prep for error
    // cout<<"Enter a student ID: ";
    // cin>>user_input_id;

    // if (cin.fail()){
    //         cout << "\nInvalid input! Please enter an appropriate student ID.\n\n\n";
    //         cin.clear();
    //         cin.ignore(10000000, '\n');
    //         return;
    //     }
   
    // int index = -1;
    
    // for(int i = 0; i < newMaxStudent; i++)
    //     if(id_student[i]==user_input_id){
    //         index = i;
    //         break;
    //     }
    
    // if(index==-1){//doesnt do anything pls fix
    //     cout<<"\nError, student ID not found. Please enter a correct student ID.\n\n\n";
    //     return;
    // } 
    for(int i=0; i<newMaxStudent; i++){

    
    string filename = to_string(id_student[i]) + ".txt";
    individualOut.open(filename);
    
    if(!individualOut){
        cout<<"\nError creating file: "<<filename<<"\n\n\n";
        return;
    }
        

    // if(i = 0){}
    //     cout<<"Error, student ID not found.";

    individualOut<<"===================================================================================\n";
    individualOut<<"CCA101 STUDENT PERFORMANCE REPORT\n";
    individualOut<<"===================================================================================\n";
    individualOut<<"Student ID : "<<id_student[i]<<"\n";
    individualOut<<"Student Name : "<<name_student[i]<<"\n";

    individualOut<<"-----------------------------------------------------------------------------------\n";
    individualOut<<"COURSEWORK PERFORMANCE\n";
    individualOut<<"-----------------------------------------------------------------------------------\n";
    individualOut<<"CW1 - Test 1 : "<<cw1[i]<<"\n";
    individualOut<<"CW2 - Timed Programming 1 : "<<cw2[i]<<"\n";
    individualOut<<"CW3 - Test 2 : "<<cw3[i]<<"\n";
    individualOut<<"CW4 - Timed Programming 2 : "<<cw4[i]<<"\n";
    individualOut<<"CW5 - Report-Based Programming : "<<cw5[i]<<"\n";
    individualOut<<"CW6 - Weekly Programming : "<<cw6[i]<<"\n";
    individualOut<<fixed<<showpoint<<setprecision(2);
    individualOut<<"Coursework Contribution (50%) : "<<cwTotal[i]<<"\n";

    individualOut<<"-----------------------------------------------------------------------------------\n";
    individualOut<<"FINAL EXAMINATION PREDICTION\n";
    individualOut<<"-----------------------------------------------------------------------------------\n";
    individualOut<<left<<setw(15)<<"Target Grade"<<setw(22)<<"Target Overall Mark"<<"Required Final Exam Mark\n";
    individualOut<<"-----------------------------------------------------------------------------------\n";

    // A's grades
    individualOut << left << setw(15) << "A" << setw(22) << "80";

    if(AStatus[i] == "UNATTAINABLE") individualOut << "UNATTAINABLE\n";
    else individualOut << AGrade[i] << "\n";


    individualOut << left << setw(15) << "A-" << setw(22) << "70";

    if(AMinusStatus[i] == "UNATTAINABLE") individualOut << "UNATTAINABLE\n";
    else individualOut << AMinusGrade[i] << "\n";


    // B's grades
    individualOut << left << setw(15) << "B+" << setw(22) << "64";

    if(BPlusStatus[i] == "UNATTAINABLE") individualOut << "UNATTAINABLE\n";
    else individualOut << BPlusGrade[i] << "\n";


    individualOut << left << setw(15) << "B" << setw(22) << "58";

    if(BStatus[i] == "UNATTAINABLE") individualOut << "UNATTAINABLE\n";
    else individualOut << BGrade[i] << "\n";


    individualOut << left << setw(15) << "B-" << setw(22) << "52";

    if(BMinusStatus[i] == "UNATTAINABLE") individualOut << "UNATTAINABLE\n";
    else individualOut << BMinusGrade[i] << "\n";


    // C's grades
    individualOut << left << setw(15) << "C+" << setw(22) << "46";

    if(CPlusStatus[i] == "ACHIEVED") individualOut << "ACHIEVED\n";
    else individualOut << CPlusGrade[i] << "\n";


    individualOut << left << setw(15) << "C" << setw(22) << "40";

    if(CStatus[i] == "ACHIEVED") individualOut << "ACHIEVED\n";
    else individualOut << CGrade[i] << "\n";

    // //A's grades
    // individualOut<<left<<setw(15)<< "A" <<setw(22)<<"80";
    // if(cwTotal[i]>=30) individualOut<<AGrade[i]<<"\n";
    // else individualOut<<"UNATTAINABLE"<<"\n";
    // individualOut<<left<<setw(15)<< "A-" <<setw(22)<<"70";
    // if(cwTotal[i]>=20) individualOut<<AMinusGrade[i]<<"\n";
    // else individualOut<<"UNATTAINABLE"<<"\n";

    // //B's grades
    // individualOut<<left<<setw(15)<<"B+"<<setw(22)<<"64";
    // if(cwTotal[i]>=14) individualOut<<BPlusGrade[i]<<"\n";
    // else individualOut<<"UNATTAINABLE"<<"\n";
    // individualOut<<left<<setw(15)<<"B"<<setw(22)<<"58";
    // if(cwTotal[i]>=8) individualOut<<BGrade[i]<<"\n";
    // else individualOut<<"UNATTAINABLE"<<"\n";
    // individualOut<<left<<setw(15)<< "B-" <<setw(22)<<"52";
    // if(cwTotal[i]>=2) individualOut<<BMinusGrade[i]<<"\n";
    // else individualOut<<"UNATTAINABLE"<<"\n";

    // //C's grades
    // individualOut<<left<<setw(15)<<"C+"<<setw(22)<<"46";
    // if(CPlusGrade[i]>0) individualOut<<CPlusGrade[i]<<"\n";
    // else individualOut<<"ACHIEVED"<<"\n";
    // individualOut<<left<<setw(15)<<"C"<<setw(22)<<"40";
    // if(CGrade[i]>0) individualOut<<CGrade[i]<<"\n";
    // else individualOut<<"ACHIEVED"<<"\n";

    individualOut<<"----------------------------------------------------------------------------------\n";
    individualOut<<"PERFORMANCE STATUS\n";
    individualOut<<"----------------------------------------------------------------------------------\n";
    individualOut << "Current Standing : " << standing[i] << "\n";
    individualOut << "Risk Category    : " << risk[i] << "\n\n";
    individualOut << "Remarks:\n" << remarks[i];

    individualOut.close();
    }
}

void displayMenu(int id_students[], string name_students[],
                 int cw1[], int cw2[], int cw3[], int cw4[], int cw5[],
                 int cw6[],
                 double cwTotal[], int &newMaxStudent,
                 double AGrade[], double AMinusGrade[],
                 double BPlusGrade[], double BGrade[],
                 double BMinusGrade[], double CPlusGrade[],
                 double CGrade[], ofstream &anchorOut,
                 string standing[], string risk[], string remarks[],
                 string AStatus[], string AMinusStatus[],
                 string BPlusStatus[], string BStatus[],
                 string BMinusStatus[], string CPlusStatus[],
                 string CStatus[],
                 bool &predictionGenerated, bool &individualGenerated){
    int choice;

    do{
        cout<<"=========================================================\n";
        cout<<"MENU \n";
        cout<<"=========================================================\n";
        cout<<"0. Exit.\n";
        cout<<"1. Generate Prediction Report.\n";
        cout<<"2. Generate All Student Reports.\n";
        cout<<"=========================================================\n";
        cout<<"Enter your choice: ";
        cin>>choice;

        if (cin.fail()){
            cout << "\nInvalid input! Please enter an integer.\n\n\n";
            cin.clear();
            cin.ignore(10000000, '\n');
            choice = -1;
        }
        else{
            switch(choice){
                case 1:

                        if(predictionGenerated == false){
                            anchorOut.open("prediction_report.txt");

                            if(anchorOut)
                            {
                                predictionReport(id_students, name_students,
                 AGrade, AMinusGrade,
                 BPlusGrade, BGrade, BMinusGrade,
                 CPlusGrade, CGrade, cwTotal,
                 AStatus, AMinusStatus,
                 BPlusStatus, BStatus,
                 BMinusStatus, CPlusStatus, CStatus,
                 newMaxStudent, anchorOut);

                                anchorOut.close();
                                predictionGenerated = true;

                                cout << "\nPrediction report generated successfully!\n\n";
                            }
                            else
                            {
                                cout << "\nError creating prediction report.\n\n";
                            }
                        }
                        else
                        {
                            cout << "\nPrediction report has already been generated!\n\n";
                        }
                        break;

                case 2:
                    // Assuming you have the student's information available

                        if(individualGenerated == false){
                            individualReport(id_students, name_students, cw1, cw2, cw3,
                 cw4, cw5, cw6, AGrade, AMinusGrade,
                 BPlusGrade, BGrade, BMinusGrade,
                 CPlusGrade, CGrade, cwTotal, newMaxStudent,
                 standing, risk, remarks,
                 AStatus, AMinusStatus, BPlusStatus,
                 BStatus, BMinusStatus, CPlusStatus,
                 CStatus, anchorOut);
                            individualGenerated = true;

                            cout << "\nIndividual reports generated successfully!\n\n";
                        }
                        else
                        {
                            cout << "\nIndividual reports have already been generated!\n\n";
                        }
                        break;

                case 0:
                    cout<<"\nExiting program...\n\n";
                    break;
                default:
                    cout<<"\nInvalid choice. Please enter either 0, 1 or 2.\n\n\n";
                    break;
            }
        }
    }while(choice!=0);
}


void calcIndividualPerformance(double cwTotal[], int newMaxStudent, string standing[], string risk[], string remarks[]){
    
     for(int i=0; i<newMaxStudent; i++)
    {
        if(cwTotal[i]>35)
        {
            standing[i]="Excellent";
            risk[i]="Low Risk";
            remarks[i]="Keep it up! Your excellence is our pride.";
        }
        else if(cwTotal[i]>25)
        {
            standing[i]="Normal";
            risk[i]="Moderate Risk";
            remarks[i]="Don't give up! The next time will be yours.";
        }
        else
        {
            standing[i]="Bad";
            risk[i]="High Risk";
            remarks[i]="Yikes";
        }
    }

}    



void calcGrade(double AGrade[], double AMinusGrade[],
               double BPlusGrade[], double BGrade[],
               double BMinusGrade[], double CPlusGrade[],
               double CGrade[],
               int newMaxStudent,
               string AStatus[], string AMinusStatus[],
               string BPlusStatus[], string BStatus[],
               string BMinusStatus[], string CPlusStatus[],
               string CStatus[]){
    for(int i = 0; i < newMaxStudent; i++)
    {
        // A
        if(AGrade[i] > 100) AStatus[i] = "UNATTAINABLE";
        else AStatus[i] = "";

        // A-
        if(AMinusGrade[i] > 100) AMinusStatus[i] = "UNATTAINABLE";
        else AMinusStatus[i] = "";

        // B+
        if(BPlusGrade[i] > 100) BPlusStatus[i] = "UNATTAINABLE";
        else BPlusStatus[i] = "";

        // B
        if(BGrade[i] > 100) BStatus[i] = "UNATTAINABLE";
        else BStatus[i] = "";

        // B-
        if(BMinusGrade[i] > 100) BMinusStatus[i] = "UNATTAINABLE";
        else BMinusStatus[i] = "";

        // C+
        if(CPlusGrade[i] <= 0) CPlusStatus[i] = "ACHIEVED";
        else CPlusStatus[i] = "";

        // C
        if(CGrade[i] <= 0) CStatus[i] = "ACHIEVED";
        else CStatus[i] = "";
    }
}
