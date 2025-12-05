/**
 * @file lexer.h
 * @brief Implementation of the lexer
 * @author Mikael PECYNA
 * @date 2025-12-05
 */

#include "lexer.h"

bool isNumber(const std::string &s)
{
    if (s.empty())
        return false;

    for (char c : s)
        if (!std::isdigit(c))
            return false;

    return true;
}

std::ostream &operator<<(std::ostream &os, const Token &t)
{
    std::string str;
    if (t.token == TokenType::STAT)
    {
        str = "STAT";
    }
    else if (t.token == TokenType::NUMBER)
    {
        str = "NUMBER";
    }
    else if (t.token == TokenType::STRING)
    {
        str = "STRING";
    }
    else if (t.token == TokenType::R_BRACK)
    {
        str = "R_BRACK";
    }
    else if (t.token == TokenType::L_BRACK)
    {
        str = "L_BRACK";
    }
    else if (t.token == TokenType::END)
    {
        str = "END";
    }

    os << "[" << t.id << "] " << "Token(" << str << ", \"" << t.string << "\")";
    return os;
}

void printProgramToken(std::vector<Token> programToken)
{

    for (Token t : programToken)
    {
        std::cout << t << std::endl;
    }
}

std::vector<Token> lex(std::string text)
{
    text += " ";
    std::vector<Token> program;
    std::string curr;
    size_t id = 1;
    for (char c : text)
    {
        if (c == ' ' || c == '\n')
        {
            Token t;
            if (!curr.empty())
            {
                if (curr == "print" || curr == "add" || curr == "repeat")
                    t.token = TokenType::STAT;
                else if (curr == "{")
                    t.token = TokenType::L_BRACK;
                else if (curr == "}")
                    t.token = TokenType::R_BRACK;
                else
                {
                    if (isNumber(curr))
                    {
                        t.token = TokenType::NUMBER;
                    }
                    else
                    {
                        t.token = TokenType::STRING;
                    }
                }
                t.string = curr;
                t.id = id++;
                program.push_back(t);

                curr.clear();
            }
        }
        else
        {
            curr += c;
            if (curr == "EOF")
            {
                Token t;
                t.token = TokenType::END;
                t.string = curr;
                program.push_back(t);
                return program;
            }
        }
    }
    return program;
}