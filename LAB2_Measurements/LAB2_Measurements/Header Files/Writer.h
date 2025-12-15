#pragma once

#include <fstream>
#include <string>

class Writer {
public:
    Writer(const std::string& filename, bool overwrite);

    ~Writer();

    void WriteLine(const std::string& row);

private:
    std::ofstream _file;
};