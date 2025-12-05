/**
 * @file lexer.h
 * @brief Definition of the parser
 * @author Mikael PECYNA
 * @date 2025-12-05
 */

#pragma once
#include "lexer.h"

/**
 * @brief consume the tokenized program => execute
 * @param programToken list of token to consumes
 */
void consumes(std::vector<Token> &programToken);