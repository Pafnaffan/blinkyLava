#include "printing.hpp"

void emptyFile(std::string filename){
    std::ofstream myfile;
    myfile.open (filename);
    myfile.close();
}

CppOutStream openStream(std::string filename){
    std::ofstream myfile;
    myfile.open (filename,std::ios_base::app);
    return myfile;
}

void printInStream(CppOutStream& outputstream, std::string txt){
    outputstream << txt;
}

void printInStream(CppOutStream& outputstream, int n){
    outputstream <<" "<< n;
}
void printInStream(CppOutStream& outputstream, double x){
    outputstream <<" "<< x;
}

void closeStream(CppOutStream& outputstream){
    outputstream.close();
}
    