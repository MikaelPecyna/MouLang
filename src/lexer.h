/**
 * @file lexer.h
 * @brief Definition of the lexer
 * @author Mikael PECYNA
 * @date 2025-12-05
 */

#pragma once
#include <iostream>
#include <vector>
#include <stdlib.h>

/**
 * @enum TokenType
 * @brief Describes all type of token possible
 */
enum class TokenType
{
    STAT,
    NUMBER,
    STRING,
    R_BRACK,
    L_BRACK,
    END
};

/**
 * @struct Token
 * @brief Describe a token
 * @param token (TokenType) => type of the token
 * @param string (std::string) => String literals of the token
 * @param id (size_t) => id of the current token
 */
struct Token
{
    TokenType token;
    std::string string;
    size_t id;
};

/**
 * @brief check if a string is only containing numbers
 * @param s String to check
 * @return True if s only containing numbers
 */
bool isNumber(const std::string &s);

/**
 * @brief Redefinition of the << operator to print a token
 * @param t token to print
 */
std::ostream &operator<<(std::ostream &os, const Token &t);

/**
 * @brief Print a whole list of token ; mostly use for debugging
 * @param programToken The std::vector<Token> to print
 */
void printProgramToken(std::vector<Token> programToken);

/**
 * @brief analyze the text to create a list of token representing the text
 * @param text string containing the program
 */
std::vector<Token> lex(std::string text);