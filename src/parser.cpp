/**
 * @file lexer.h
 * @brief Implementation of the parser
 * @author Mikael PECYNA
 * @date 2025-12-05
 */

#include "parser.h"

void printCase(std::vector<Token> &programToken)
{

    if (programToken[1].token != TokenType::STRING)
    {
        std::cout << "error on token " << programToken[1].id << std::endl;
        std::cout << "current token " << programToken[0] << std::endl;
        std::cout << "wanted STRING, got" << programToken[1] << std::endl;
        std::cout << "Quitting..." << std::endl;
        std::exit(1);
    }
    else
    {
        std::cout << programToken[1].string << std::endl;
    }
    programToken.erase(programToken.begin());
    programToken.erase(programToken.begin());
}

void addCase(std::vector<Token> &programToken)
{
    if (programToken[1].token != TokenType::NUMBER)
    {
        std::cout << "error on token " << programToken[1] << std::endl;
        std::cout << "current token " << programToken[0] << std::endl;
        std::cout << "wanted NUMBER, got" << programToken[1] << std::endl;
        std::cout << "Quitting..." << std::endl;
        std::exit(1);
    }
    else if (programToken[2].token != TokenType::NUMBER)
    {
        std::cout << "error on token " << programToken[2] << std::endl;
        std::cout << "current token " << programToken[0] << std::endl;
        std::cout << "wanted NUMBER, got" << programToken[2] << std::endl;
        std::cout << "Quitting..." << std::endl;
        std::exit(1);
    }
    else
    {
        int n1 = std::stoi(programToken[1].string);
        int n2 = std::stoi(programToken[2].string);
        std::cout << n1 + n2 << std::endl;
    }
    programToken.erase(programToken.begin());
    programToken.erase(programToken.begin());
    programToken.erase(programToken.begin());
}

void repeatCase(std::vector<Token> &programToken)
{
    if (programToken[1].token != TokenType::NUMBER)
    {
        std::cout << "error on token " << programToken[1] << std::endl;
        std::cout << "current token " << programToken[0] << std::endl;
        std::cout << "wanted NUMBER, got" << programToken[1] << std::endl;
        std::cout << "Quitting..." << std::endl;
        std::exit(1);
    }
    else if (programToken[2].token != TokenType::L_BRACK)
    {
        std::cout << "error on token " << programToken[2] << std::endl;
        std::cout << "current token " << programToken[0] << std::endl;
        std::cout << "wanted L_BRACK, got" << programToken[2] << std::endl;
        std::cout << "Quitting..." << std::endl;
        std::exit(1);
    }

    int repeatTime = std::stoi(programToken[1].string);

    std::vector<Token> ssProgramToken;
    bool foundBracket = false; // ✅ Ajouter un flag

    for (size_t i = 3; i < programToken.size(); i++)
    {
        if (programToken[i].token == TokenType::R_BRACK)
        {
            foundBracket = true; // ✅ Marquer comme trouvé
            for (size_t j = 0; j <= i; j++)
            {
                programToken.erase(programToken.begin());
            }
            break;
        }
        else
        {
            ssProgramToken.push_back(programToken[i]);
        }
    }

    if (!foundBracket)
    {
        std::cout << "error on repeat: never got a R_BRACK" << std::endl;
        std::cout << "Quitting..." << std::endl;
        std::exit(1);
    }

    std::vector<Token> r;
    for (int i = 0; i < repeatTime; i++)
    {
        std::copy(ssProgramToken.begin(), ssProgramToken.end(), std::back_inserter(r));
    }

    ssProgramToken.swap(r);

    consumes(ssProgramToken);
}

// En gros :
// Il faut trouver le R_BRACK dans la suite
// Si pas trouver : On print l'erreur et on exit

// Si trouver :
// On creer un sous programme.
// Ce sous programme c'est l'ensemble des instruction repeté n fois
// Puis on consomme ce sous programme

void consumes(std::vector<Token> &programToken)
{
    while (!programToken.empty())
    {
        Token curr = programToken[0];

        if (curr.token == TokenType::STAT)
        {
            if (curr.string == "print")
            {
                printCase(programToken);
            }
            else if (curr.string == "add")
            {
                addCase(programToken);
            }
            else if (curr.string == "repeat")
            {
                repeatCase(programToken);
            }
            else
            {
                std::cout << "error on token " << programToken[0].id << std::endl;
                std::cout << "encountered unexpected token : " << programToken[0] << std::endl;
                std::cout << "Quitting..." << std::endl;
                std::exit(1);
            }
        }
        else
        {
            // Gérer les tokens non-STAT
            std::cout << "Expected STAT token, got " << curr << std::endl;
            std::exit(1);
        }
    }
}
