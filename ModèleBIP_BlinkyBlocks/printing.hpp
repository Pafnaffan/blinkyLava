#ifndef __PRINTING_HPP__
#define __PRINTING_HPP__

#include <fstream>
#include <string>

using CppOutStream = std::ofstream;

inline std::ostream& operator << ( std::ostream& os, const CppOutStream& rhs ) {
    os << (rhs.is_open() ? "an instanciated file stream" : "no_file file_stream");
    return os;
}

void emptyFile(std::string filename);

CppOutStream openStream(std::string filename);

void printInStream(CppOutStream& outputstream, std::string txt);

void printInStream(CppOutStream& outputstream, int n);

void printInStream(CppOutStream& outputstream, double x);

void closeStream(CppOutStream& outputstream);

#endif // __PRINTING_H__
