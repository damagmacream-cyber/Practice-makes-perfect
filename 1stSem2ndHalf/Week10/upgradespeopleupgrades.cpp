/*
Author: Amirudding Bing Mustafag Kamalg
TODO: functions be functioning

Learning Outcomes:
• Understanding local and global variables
• Describe functions with parameters – passing by reference
• Demonstrate Overloading functions

Bet.

Q1
What is the difference between a static local variable and a global variable?
A1
static local variable is an variable that changes with each funtion call and doesnt reset.
global variable can be accessed anywhere and be changed by anything as long as its not a constant

Q2
What is the output of the following program?

#include <iostream>
using namespace std;

void myFunc(); // Function prototype

int main() {
    int var = 100;
    cout << var << endl;
    myFunc();
    cout << var << endl;
    return 0;
}

// Definition of function myFunc 
void myFunc()
{
    int var = 50;
    cout << var << endl;
}

A2
100
50
100

Q3
What is the output of the following program? Explain your answer.

#include <iostream>
using namespace std;

void showVar(); // Function prototype

int main() 
{
    for (int count = 0; count < 10; count++)
        showVar();
    return 0;
}

void showVar() // Definition of function showVar
{
    static int var = 10;
    cout << var << “\t”;
    var++;
}

A3
Output:10  11  12  13  14  15  16  17  18  19  20

because with each call of showVar
var is printed
var is incremented by 1

Q4
Modify Question 3 such that variable var is not declared as static variable. What is the output? Explain
your answer.

void showVar() // Definition of function showVar
{
    int var = 10;
    cout << var << “\t”;
    var++;
}

A4
Output:10  10  10  10  10  10  10  10  10  10

because with each call of showVar:
var is printed
var is incremented but is reset with the next function call

Q5
What is the output of the following program? Explain your answer.

#include <iostream>
using namespace std;

void showVal(int=5, int=10); // Function prototype with default arguments

int main() 
{
    showVal(); //Function call
    showVal(9);
    showVal(9, 99);
    return 0;
}
void showVal(int x, int y) // Function definition
{
    cout<< x << “\t” << y <<endl;
}

A5
Output:
5   10// prints default
5   9//only one input. last var gets the input. the rest is set to default
9   99//prints input var

Q6
Define the prototype and header for a function called compute. The function should have three
parameters: an int, a double, and a long (not necessarily in that order). The int parameter should
have a default argument of 5, and the long parameter should have a default argument of 65536. The
double parameter should not have a default argument.

A6
void compute(int=5, long=65536, double);

Q7
Define the prototype and header for a function called calculate. The function should have three
parameters: an int, a reference to a double, and a long (not necessarily in that order.) Only the int
parameter should have a default argument, which is 47.

A7
void calculate(int=47, double&, long);

Q8
What is the output of the following program?

#include <iostream>
using namespace std;

void test(int = 2, int = 4, int = 6);

int main() 
{
    test();
    test(6);
    test(3, 9);
    test(1, 5, 7);
    return 0;
}
void test (int first, int second, int third) 
{
    first += 3;
    second += 6;
    third += 9;
    cout << first << " " << second << " " << third << endl;
}

A8
Output:
5 10 15
5 10 15
5 9 18
4 11 16

Q9
The following program asks the user to enter two numbers. What is the output of the program if the
user enters 12 and 14? Explain the effects of using parameters passing by reference.

#include <iostream>
using namespace std;

void func1(int &, int &);
void func2(int &, int &, int &);
void func3(int, int, int);

int main() 
{
    int x = 0//12, y = 0//14, z = 0;
    cout << x << " " << y << " " << z << endl;
    func1(x, y);//12 14
    cout << x << " " << y << " " << z << endl;
    func2(x, y, z);
    cout << x << " " << y << " " << z << endl;
    func3(x, y, z);
    cout << x << " " << y << " " << z << endl;
    return 0;
}

void func1(int &a, int &b) 
{
    cout << "Enter two numbers: ";
    cin >> a >> b;
}
void func2(int &a, int &b, int &c) 
{
    b++;/y=15
    c−−;//z=-1
    a = b + c;//x=14
}
void func3(int a, int b, int c) 
{
    a = b − c;//x=15
}

A9
Output:
0 0 0
12 14 0
14 15 -1
15 15 -1

Q10
Days Out - Write a program that calculates the average number of days a company’s employees are
absent. The program should have the following functions:
• A function called by main that asks the user for the number of employees in the company. This value
should be returned as an int. (The function accepts no arguments.)
• A function called by main that accepts one argument: the number of employees in the company.
The function should ask the user to enter the number of days each employee missed during the past
year. The total of these days should be returned as an int.
• A function called by main that takes two arguments: the number of employees in the company and
the total number of days absent for all employees during the year. The function should return, as a
double, the average number of days absent. (This function does not perform screen output and
does not ask the user for input.)
Input Validation: Do not accept a number less than 1 for the number of employees. Do not accept a
negative number for the days any employee missed.

A10
#include <iostream>

int askNumEmployee()
{
    int numEmployees = 0;
    while(numEmployees<1)
    {
        std::cout<<"Enter number of employees: ";
        std::cin>>numEmployees;
    }
    return numEmployees;
}

int findTotalDaysMissed(int numEmployees)
{
    int daysMissed=0, totalDaysMissed=0;
    for(int i=0; i<numEmployees; i++)
    {  
        std::cout<<"Enter days missed for employee "<<i+1<<": ";
        std::cin>>daysMissed;
        totalDaysMissed += daysMissed;
    }
        return totalDaysMissed;
}

double findAvgDaysMissed(int numEmployees, int totalDaysMissed)
{
    return totalDaysMissed/static_cast<double>(numEmployees);
}

int main()
{
    int numEployees = askNumEmployee();
    int totalDaysMissed = findTotalDaysMissed(numEployees);
    double avgDaysMissed = findAvgDaysMissed(numEmployees, totalDaysMissed);
    return 0;
}

Q11
Overloaded Hospital - Write a program that computes and displays the charges for a patient’s hospital
stay. First, the program should ask if the patient was admitted as an in-patient or an out-patient. If the
patient was an in-patient, the following data should be entered:
• The number of days spent in the hospital
• The daily rate
• Hospital medication charges
• Charges for hospital services (lab tests, etc.)
The program should ask for the following data if the patient was an out-patient:
• Charges for hospital services (lab tests, etc.)
• Hospital medication charges
The program should use two overloaded functions to calculate the total charges. One of the functions
should accept arguments for the in-patient data, while the other function accepts arguments for
outpatient information. Both functions should return the total charges.
Input Validation: Do not accept negative numbers for any data.

A11
#include <iostream>

double charges(int,double,double,double);
double charges(double,double);
double askUserDouble(std::string prompt){
    double input = 0;
    do
    {
    std::cout<<prompt<<std::endl;
    std::cin>>input;
    }while(input<0);
    return input;
}
int askUserInt(std::string prompt){
    int input = 0;
    do
    {
    std::cout<<prompt<<std::endl;
    std::cin>>input;
    }while(input<0);
    return input;
}

int main()
{
    char iopatient;
    int numDays = 0;
    double rate = 0, medicineCharge = 0, miscCharge= 0, totalCharge=0;
    std::cout<<"Enter patient admission as in-patient or out-patient [i/o]:";
    std::cin>>iopatient;
    if(iopatient == "i")
    {
        std::cout<<"Please enter:\n";
        numDays = askUserInt("Number of days spent in the hospital");
        rate = askUserDouble("Daily rate");
        medicineCharge = askUserDouble("Hospital medication charges"); 
        miscCharge = askUserDouble("Charges for hospital services (lab tests, etc.)");  
        totalCharges = charge(numDays, rate, medicineCharge, miscCharge);
    }
    else
    {
        std::cout<<"Please enter:\n";
        medicineCharge = askUserDouble("Hospital medication charges"); 
        miscCharge = askUserDouble("Charges for hospital services (lab tests, etc.)");  
        totalCharges = charge(medicineCharge, miscCharge);
    }
    std::cout<<"Total charge: "<<totalCharge<<std::endl;
    return 0;
}

double charges(int numDays, double rate, double medicineCharge, double miscCharge)
{
    return numDays*rate+medicineCharge+miscCharge;
}

double charges(double medicineCharge, double miscCharge)
{
    return medicineCharge+miscCharge;
}

Q12
isPrime Function - A prime number is a number that is only evenly divisible by itself and 1. For
example, the number 5 is prime because it can only be evenly divided by 1 and 5. The number 6,
however, is not prime because it can be divided evenly by 1, 2, 3, and 6.
Describe a function name isPrime, which takes an integer as an argument and returns true if the
argument is a prime number, or false otherwise. Demonstrate the function in a complete program.

A12
bool isPrime(int primeCandidate){
    // 1. Handle edge cases: numbers <= 1 are not prime
    if (primeCandidate <= 1) 
    {
        return false;
    }
    
    // 2. 2 and 3 are prime numbers
    if (primeCandidate <= 3)
    { 
    return true;
    }
    
    // 3. Eliminate multiples of 2 and 3 early
    if (primeCandidate % 2 == 0 || primeCandidate % 3 == 0)
    {
    return false;
    }
    // 4. Check remaining factors of the form 6k ± 1 up to sqrt(n)
    for (int i = 5; i * i <= n; i += 6) 
    {
        if (n % i == 0 || n % (i + 2) == 0) 
        {
            return false;
        }
    }
    
    return true;
}

*/


#include<iostream>
#include<fstream>

int main (){



    return 0;
}