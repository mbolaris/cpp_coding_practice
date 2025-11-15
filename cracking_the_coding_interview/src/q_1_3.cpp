/*
 * q_1_3.cpp
 *
 *  Copyright 2017 Bolaris Engineering
 *
 *  URLify: Write a method to replace all spaces in a string with '%20' You may
 *  assume that the string has sufficient space at the end to hold the
 *  additional characters.
 *
 */

#include "../include/q_1_3.h"
#include <cstring>

namespace q_1_3 {
void Urlify(char str[]) {
    // Cache strlen to avoid O(n²) complexity from repeated calls
    const size_t originalLen = strlen(str);

    if (originalLen == 0) {
        return;
    }

    // Calculate new length by counting spaces
    size_t spaceCount = 0;
    for (size_t i = 0; i < originalLen; i++) {
        if (str[i] == ' ') {
            spaceCount++;
        }
    }

    // Each space becomes %20 (adds 2 extra chars)
    const size_t newLen = originalLen + (spaceCount * 2);

    // Null terminate the new string
    str[newLen] = '\0';

    // Work backwards to avoid overwriting
    size_t writeIndex = newLen;
    for (int i = static_cast<int>(originalLen) - 1; i >= 0; i--) {
        if (str[i] == ' ') {
            str[--writeIndex] = '0';
            str[--writeIndex] = '2';
            str[--writeIndex] = '%';
        } else {
            str[--writeIndex] = str[i];
        }
    }
}
}  // namespace q_1_3
