/*
 * q_1_4.cpp
 *
 *  Copyright 2017 Bolaris Engineering
 *
 *  Given a string, write a function to check if it is a permutation of a palindrome.
 *  A permutation is a rearrangement of letters.The palindrome does not need to be
 *  limited to just dictionary words.
 *  EXAMPLE
 *  Input: Tact Coa
 *  Output: True (permutations: "taco cat". "atco cta". etc.)
 *
 */

#include "../include/q_1_4.h"

#include <cctype>
#include <string>
#include <unordered_map>

namespace q_1_4 {

bool IsPalindromePermutation(const std::string& str) {
    std::unordered_map<int, int> charCounts;
    int oddCount = 0;
    for (char c : str) {
        if (std::isalpha(static_cast<unsigned char>(c))) {
            charCounts[std::tolower(static_cast<unsigned char>(c))]++;

            if (charCounts[std::tolower(static_cast<unsigned char>(c))] % 2) {
                oddCount++;
            } else {
                oddCount--;
            }
        }
    }
    return (oddCount <= 1);
}

}  // namespace q_1_4

