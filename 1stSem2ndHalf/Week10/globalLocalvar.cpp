#include <iostream>
#include <string>

//Global variables
const int NUM = 1;
std::string hello = "Hello World!";

void print()
{
    std::cout<<"global variable NUM is: "<<NUM<<std::endl;
}
void printHi()
{
    std::cout<<hello<<std::endl;
}
std::string askUserStr(std::string prompt)
{
    //local variable
    std::string input = "";
    std::cout<<"Enter "<<prompt<<": ";
    std::getline(std::cin, input);
    return input;
}

void printLastNumber(){
    static int num = 0;
    std::cout<<"Last entered number is: "<<num<<std::endl;
    std::cout<<"Enter a number: ";
    std::cin>>num;
    
}

// void printStars(int 10, int 1);

int main ()
{
    print();
    printHi();
    //change global hello -> name
    hello = askUserStr("name");
    printHi();
    // printStars();
    // printStars(4, 6);

    printLastNumber();
    printLastNumber();
    printLastNumber();
    printLastNumber();
    return 0;
}

// void printStars(int row, int col)
// {
//     for(int i = 0; i<row; i++)
//     {
//         for(int j = 0; j<col; j++)
//         {
//             std::cout<<'*';
//         }
//         std::cout<<std::endl;
//     }
//     std::cout<<std::endl;
// }