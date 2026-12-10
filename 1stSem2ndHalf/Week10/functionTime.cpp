#include <iostream>
#include <fstream>

bool openFile(std::fstream &file, std::string fileName)
{
    file.open(filename, ios::in);
    if(file.fail()){
        return false;
    }
    else{
        return true;
    }
}

std::string askUserStr(std::string prompt)
{
    std::string input = "";
    std::cout<<"Enter "<<prompt<<": ";
    std::getline(std::cin,input);
    return input;
}

void showContent(std::fstream &file)
{
    int mark1, mark2;
    std::string firstname;

    while(file>>firstname>>mark1>>mark2)
    {
        std::cout<<firstname<<'\t'<<mark1<<'\t'<<mark2<<std::endl;
    }
}

int main (){
    std::fstream dataFile;
    std::string fileName = askUserStr("file name");
    if(openFile(dataFile, fileName))
    {
        std::cout<<"File opened successfully "<<std::endl;
        std::cout<<"Now reading file "<<std::endl;
        showContent(dataFile);
        std::cout<<"Done"<<std::endl;
    }
    else
    {
        std::cout<<"File open error"<<std::endl;
    }

    return 0;
}