// This is where we paste every parts
#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

const int MAX_STUDENT = 15;

// ---- Grade table -------------------------------------------------------
// No global arrays: labels and target marks are looked up through functions.
// Required final exam mark for a target T: (T - cwTotal) * FINAL_EXAM_FACTOR
const int NUM_GRADES = 7;
const double FINAL_EXAM_FACTOR = 2;   // final exam is worth 50% of the overall mark

void checkInFile(ifstream &infile);

void getStudentInfo(ifstream &infile, int id_students[], string students_Name[],
                    int cw1[], int cw2[], int cw3[],
                    int cw4[], int cw5[], int cw6[],
                    int &newMaxStudent);

void calcTotalCWMarks(int cw1[], int cw2[], int cw3[], int cw4[],
                      int cw5[], int cw6[], double cwTotal[], int newMaxStudent);

string gradeLabel(int g);
int targetMark(int g);
double requiredMark(double cwTotal, int g);
string gradeStatus(double mark);
bool isDigitChar(int c);

void calcIndividualPerformance(double cwTotal[], int newMaxStudent,
                               string standing[], string risk[], string remarks[]);

void predictionReport(int id_students[], string students_name[],
                      double cwTotal[], int newMaxStudent,
                      ofstream &outfile);

void printStudentPrediction(int ID_students[], string students_name[],
                            double cwTotal[], int newMaxStudent,
                            ofstream &outfile);

void individualReport(int id_student[], string name_student[],
                      int cw1[], int cw2[], int cw3[],
                      int cw4[], int cw5[], int cw6[],
                      double cwTotal[], int newMaxStudent,
                      string standing[], string risk[], string remarks[],
                      ofstream &individualOut);

void displayMenu(int id_students[], string name_students[],
                 int cw1[], int cw2[], int cw3[], int cw4[], int cw5[],
                 int cw6[], double cwTotal[], int newMaxStudent,
                 ofstream &anchorOut,
                 string standing[], string risk[], string remarks[],
                 bool &predictionGenerated, bool &individualGenerated);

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
    string name_students[MAX_STUDENT],
           standing[MAX_STUDENT],
           risk[MAX_STUDENT],
           remarks[MAX_STUDENT];
    int    id_students[MAX_STUDENT],
           cw1[MAX_STUDENT], cw2[MAX_STUDENT], cw3[MAX_STUDENT],
           cw4[MAX_STUDENT], cw5[MAX_STUDENT], cw6[MAX_STUDENT];
    double cwTotal[MAX_STUDENT];
    int    newMaxStudent = 0;
    bool   predictionGenerated = false;
    bool   individualGenerated = false;

    ifstream inFile;
    ofstream outfile;

    inFile.open("student.txt");

    checkInFile(inFile);
    if(!inFile) return 1;

    getStudentInfo(inFile, id_students, name_students, cw1, cw2, cw3,
                   cw4, cw5, cw6, newMaxStudent);
    inFile.close();

    calcTotalCWMarks(cw1, cw2, cw3, cw4, cw5, cw6, cwTotal, newMaxStudent);
    calcIndividualPerformance(cwTotal, newMaxStudent, standing, risk, remarks);
    displayMenu(id_students, name_students, cw1, cw2, cw3,
                cw4, cw5, cw6, cwTotal, newMaxStudent,
                outfile,
                standing, risk, remarks,
                predictionGenerated, individualGenerated);

    return 0;
}

void getStudentInfo(ifstream &infile, int id_students[], string students_Name[],
                    int cw1[], int cw2[], int cw3[],
                    int cw4[], int cw5[], int cw6[],
                    int &newMaxStudent){

    while(newMaxStudent < MAX_STUDENT && infile>>id_students[newMaxStudent]){
        string fullName = "";
        string word;

        infile >> ws;
        int nextChar = infile.peek();   // int, not char, so end-of-file compares correctly

        while(nextChar != char_traits<char>::eof() && !isDigitChar(nextChar)){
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

// Replaces isdigit() from <cctype>: true only for the characters '0' to '9'.
bool isDigitChar(int c){
    return c >= '0' && c <= '9';
}

void calcTotalCWMarks(int cw1[], int cw2[], int cw3[], int cw4[],
                      int cw5[], int cw6[], double cwTotal[], int newMaxStudent){
    for(int i = 0; i<newMaxStudent; i++){
        cwTotal[i] = cw1[i]*0.1 + cw2[i]*0.08 + cw3[i]*0.1 +
                     cw4[i]*0.08 + cw5[i]*0.08 + cw6[i]*0.06;
    }
}

string gradeLabel(int g){
    switch(g){
        case 0:  return "A";
        case 1:  return "A-";
        case 2:  return "B+";
        case 3:  return "B";
        case 4:  return "B-";
        case 5:  return "C+";
        default: return "C";
    }
}

int targetMark(int g){
    switch(g){
        case 0:  return 80;
        case 1:  return 70;
        case 2:  return 64;
        case 3:  return 58;
        case 4:  return 52;
        case 5:  return 46;
        default: return 40;
    }
}

// Marks needed in the final exam to reach grade g.
double requiredMark(double cwTotal, int g){
    return (targetMark(g) - cwTotal) * FINAL_EXAM_FACTOR;
}

// Replaces calcGrade() and all the *Status arrays.
string gradeStatus(double mark){
    if(mark > 100) return "UNATTAINABLE";
    if(mark <= 0)  return "ACHIEVED";
    return "";
}

void predictionReport(int id_students[], string students_name[],
                      double cwTotal[], int newMaxStudent,
                      ofstream &outfile){
    outfile<<"=========================================================\n";
    outfile<<"CCA101 FINAL EXAMINATION PREDICTION REPORT\n";
    outfile<<"=========================================================\n";
    outfile<<left<<setw(10)<<"ID";
    outfile<<left<<setw(28)<<"Name";
    outfile<<left<<setw(16)<<"CW Mark";
    for(int g=0; g<NUM_GRADES; g++)
        outfile<<left<<setw(16)<<gradeLabel(g);
    outfile<<endl;
    outfile<<"--------------------------------------------------------------------------------------------------------------------------------------------------------------------\n";
    printStudentPrediction(id_students, students_name, cwTotal, newMaxStudent, outfile);
    outfile<<"====================================================================================================================================================================\n";
}

void printStudentPrediction(int ID_students[], string students_name[],
                            double cwTotal[], int newMaxStudent,
                            ofstream &outfile){
    outfile<<setprecision(2)<<fixed<<showpoint;
    for(int i=0; i<newMaxStudent; i++){
        outfile<<left<<setw(10)<<ID_students[i];
        outfile<<left<<setw(28)<<students_name[i];
        outfile<<left<<setw(14)<<cwTotal[i];

        for(int g=0; g<NUM_GRADES; g++){
            double mark = requiredMark(cwTotal[i], g);
            string status = gradeStatus(mark);
            if(status != "") outfile<<left<<setw(16)<<status;
            else             outfile<<left<<setw(16)<<mark;
        }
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
                      double cwTotal[], int newMaxStudent,
                      string standing[], string risk[], string remarks[],
                      ofstream &individualOut){
    for(int i=0; i<newMaxStudent; i++){

        string filename = to_string(id_student[i]) + ".txt";
        individualOut.open(filename);

        if(!individualOut){
            cout<<"\nError creating file: "<<filename<<"\n\n\n";
            return;
        }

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

        for(int g=0; g<NUM_GRADES; g++){
            double mark = requiredMark(cwTotal[i], g);
            string status = gradeStatus(mark);
            individualOut<<left<<setw(15)<<gradeLabel(g)<<setw(22)<<targetMark(g);
            if(status != "") individualOut<<status<<"\n";
            else             individualOut<<mark<<"\n";
        }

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
                 int cw6[], double cwTotal[], int newMaxStudent,
                 ofstream &anchorOut,
                 string standing[], string risk[], string remarks[],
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
                                             cwTotal,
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
                    if(individualGenerated == false){
                        individualReport(id_students, name_students, cw1, cw2, cw3,
                                         cw4, cw5, cw6, cwTotal, newMaxStudent,
                                         standing, risk, remarks, anchorOut);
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

void calcIndividualPerformance(double cwTotal[], int newMaxStudent,
                               string standing[], string risk[], string remarks[]){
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
            remarks[i]="Don't lose your hope! It's not the end yet.";
        }
    }
}
