#include "Writer.h"
#include <iostream>
#include <fstream>
#include <string>

Writer::Writer(const std::string& filename, bool overwrite)
{
    std::ios_base::openmode mode = std::ios::out;

    if (overwrite) mode |= std::ios::trunc;
    else mode |= std::ios::app;

    _file.open(filename, mode);
    if (!_file.is_open())
    {
        throw std::runtime_error("Не удалось открыть файл: " + filename);
    }
}

Writer::~Writer()
{
    if (_file.is_open()) 
    {
        _file.close();
    }
}

void Writer::WriteLine(const std::string& row)
{
    _file << row << "\n";
}
