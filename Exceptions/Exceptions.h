#ifndef EXCEPTIONS_H
#define EXCEPTIONS_H
#include <stdexcept>
#include <string>
using namespace std;

struct FileNotFoundException : runtime_error {
    FileNotFoundException(const string& msg) : runtime_error(msg) {}
};

struct ColorFileFormatException : runtime_error {
    ColorFileFormatException(const string& msg) : runtime_error(msg) {}
};

struct CoordinateOutOfRangeException : runtime_error {
    CoordinateOutOfRangeException(const string& msg) : runtime_error(msg) {}
};

struct ColorVectorOutOfRangeException : runtime_error {
    ColorVectorOutOfRangeException(const string& msg) : runtime_error(msg) {}
};

#endif