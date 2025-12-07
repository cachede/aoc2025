#include <iostream>
#include <fstream>
#include "safe.hpp"

int main() {

    std::ifstream input_file("input.txt");

    if(input_file.rdstate() != std::ios::iostate::_S_goodbit) {
        std::cerr << "ERROR: could not open file to read" << std::endl;
        return -1;
    }

    Safe safe;

    //read file input into corrent datastructure

    //right algorithm for datastructure

    //print output 


    return 0;
}
