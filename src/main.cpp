/**
 * @file lexer.h
 * @brief Main file
 * @author Mikael PECYNA
 * @date 2025-12-05
 */

#include <iostream>
#include "lexer.h"
#include "parser.h"

#include <fstream>

int main()
{

    // get the filepath
    std::string filePath = "program.mp";

    // Open the file using ifstream
    std::ifstream file(filePath);

    if (!file.is_open())
    {
        // print error message and return
        std::cerr << "Failed to open file: " << filePath << std::endl;

        return 1;
    }

    // Read the file line by line into a string
    std::string line;
    std::string program;
    while (getline(file, line))
    {
        program += " ";
        program += line;
    }

    // std::string program = "print abc add 1 7 \n print yay\nrepeat 3 { print repeatPart add 12 5 }\n";
    std::vector<Token> programToken = lex(program);

    consumes(programToken);

    return 0;
}
