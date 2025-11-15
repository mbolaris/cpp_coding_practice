/*
 * q_1_4.h
 *
 *  Copyright 2017 Bolaris Engineering
 *
 */

#ifndef Q_1_4_H_
#define Q_1_4_H_

#include <string>

namespace q_1_4 {

/**
 * Checks if a string is a permutation of a palindrome.
 * A palindrome permutation is a string that can be rearranged to form a palindrome.
 * Case-insensitive and ignores non-alphabetic characters.
 * Time complexity: O(n), Space complexity: O(1) - limited character set
 * @param str String to check
 * @return true if the string can be rearranged to form a palindrome, false otherwise
 */
bool IsPalindromePermutation(const std::string& str);

}  // namespace q_1_4

#endif /* Q_1_4_H_ */
