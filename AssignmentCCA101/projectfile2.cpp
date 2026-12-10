#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

//global variables
const int MAX_STUDENTS = 250;

//prototype.s
void readStudentData (std::ifstream &);// gets data and store in global var
int main ()
{
    std::string name_students[MAX_STUDENTS];
    int id_students[MAX_STUDENTS],
          cw_marks_1[MAX_STUDENT],
          cw_marks_2[MAX_STUDENT],
          cw_marks_3[MAX_STUDENT],
          cw_marks_4[MAX_STUDENT],
          cw_marks_5[MAX_STUDENT],
          cw_marks_6[MAX_STUDENT],
          cw_marks_total[MAX_STUDENT];
    /*
    fstream
    into array
    calc using function
    print function
    */
    std::ofstream createFile;
    std::ifstream readFile;
    readStudentsData(readFile);
    return 0;
}
//functions
void readStudentsData (std::ifstream readFile)
{
    //while(eof)
    std::cin<<
}