#include <iostream>
#include <fstream>
#include <string>
#include <regex>
#include <cstdlib>
#include <vector>
#include <sstream>



int mainCheck()
{

    std::cout << "MAC address matches. Opening application...\n";
    std::string command = "start \"\" \"REG X BS 5.14.22.1003 - Pie 64-bit.exe\" -p2105827662";
    system(command.c_str());

}