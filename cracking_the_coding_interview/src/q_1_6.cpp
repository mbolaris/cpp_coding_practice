/*
 * q_1_6.cpp
 *
 *  Copyright 2017 Bolaris Engineering
 *
 * String Compression: Implement a method to perform basic string compression
 * using the counts of repeated characters. For example, the string aabcccccaaa
 * would become a2b1c5a3. If the "compressed" string would not become smaller
 * than the original string, your method should return the original string.
 * You can assume the string has only uppercase and lowercase letters (a - z).
 *
 */

#include "../include/q_1_6.h"

namespace q_1_6 {

std::string Compress(const std::string& str) {
    // Handle empty string
    if (str.empty()) {
        return str;
    }

    std::string newString;
    newString.reserve(str.length()); // Pre-allocate to avoid reallocations

    int runLength = 1;
    char lastChar = str[0];

    for (size_t i = 1; i < str.length(); i++) {
        if (str[i] == lastChar) {
            runLength++;
        } else {
            newString += lastChar;
            newString += std::to_string(runLength);
            lastChar = str[i];
            runLength = 1;
        }
    }

    // Append the last run
    newString += lastChar;
    newString += std::to_string(runLength);

    if (newString.length() < str.length()) {
        return newString;
    } else {
        return str;
    }
}

}  // namespace q_1_6

