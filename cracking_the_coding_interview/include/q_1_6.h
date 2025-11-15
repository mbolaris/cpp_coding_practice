/*
 * q_1_5.h
 *
 *  Copyright 2018 Bolaris Engineering
 *
 */

#ifndef Q_1_6_H_
#define Q_1_6_H_

#include <string>

namespace q_1_6 {

/**
 * Performs basic string compression using run-length encoding.
 * For example, "aabcccccaaa" becomes "a2b1c5a3".
 * If the compressed string is not shorter than the original, returns the original.
 * Time complexity: O(n), Space complexity: O(n) for the result string
 * @param str1 String to compress (assumes only letters a-z, A-Z)
 * @return Compressed string if shorter, otherwise the original string
 */
std::string Compress(const std::string& str1);

}  // namespace q_1_6

#endif /* Q_1_6_H_ */
