/*
 * q_1_1.h
 *
 *  Copyright 2017 Bolaris Engineering
 *
 */

#ifndef Q_1_1_H_
#define Q_1_1_H_

#include <string>

namespace q_1_1 {

/**
 * Checks if a C-string has all unique characters using an array-based approach.
 * Assumes ASCII character set.
 * Time complexity: O(n), Space complexity: O(1) - fixed size array
 * @param str Null-terminated C-string to check
 * @return true if all characters are unique, false otherwise
 */
bool IsUniqueArrayImp(const char* str);

/**
 * Checks if a string has all unique characters using a bitset-based approach.
 * More memory-efficient than array implementation for ASCII characters.
 * Time complexity: O(n), Space complexity: O(1)
 * @param str String to check for unique characters
 * @return true if all characters are unique, false otherwise
 */
bool IsUniqueBitsetImp(const std::string& str);

}  // namespace q_1_1

#endif /* Q_1_1_H_ */
