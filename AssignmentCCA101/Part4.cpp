// this is for performance status
#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>
using namespace std;

void individualReport(ifstream &infile, int id_students[], string studentName[], 
                    int cw1[], int cw2[], int cw3[], 
                    int cw4[], int cw5[], int cw6[], 
                    double cwTotal[], int &newMaxStudent);

const char* CASTLE = R"ART(
                    __            ================================
         ALCATRAZ  /__\            ||     ||<(.)>||<(.)>||     || 
       ____________|  |            ||    _||     ||     ||_    || 
       |_|_|_|_|_|_|  |            ||   (__D     ||     C__)   || 
       |_|_|_|_|_|_|__|            ||   (__D     ||     C__)   ||
      A@\|_|_|_|_|_|/@@Aa          ||   (__D     ||     C__)   ||
   aaA@@@@@@@@@@@@@@@@@@@aaaA      ||   (__D     ||     C__)   ||
  A@@@@@@@@@@@DWB@@@@@@@@@@@@A     ||     ||     ||     ||  dwb||
^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^^  ================================
)ART";

const char* BOOK = R"ART(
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
)ART";

const char* NEW_YEARS = R"ART(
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
)ART";

int main()
{
    return 0;
}

void individualReport()
{
    string standing = "", risk = "", remarks = "";
    if(cwTotal[i] > 35)
    {
        standing = "Excellent";
        risk = "Low Risk";
        remarks = NEW_YEARS;
    }
    else if(cwTotal[i] > 25)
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
    outfile<<"Remarks:\n"<<remarks<<"\n";

}


    // not A= 
    // go C
    // below 20= you dead