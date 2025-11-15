/*
 * q_1_2.h
 *
 *  Copyright 2017 Bolaris Engineering
 *
 */

#ifndef Q_1_2_H_
#define Q_1_2_H_

#include <string>

namespace q_1_2 {

/**
 * Checks if one string is a permutation of another.
 * Two strings are permutations if they contain the same characters with the same frequencies.
 * Time complexity: O(n), Space complexity: O(1) - fixed size array for ASCII
 * @param strA First string to compare
 * @param strB Second string to compare
 * @return true if strB is a permutation of strA, false otherwise
 */
bool IsPermutation(const std::string &strA, const std::string &strB);

}  // namespace q_1_2

#endif /* Q_1_2_H_ */
