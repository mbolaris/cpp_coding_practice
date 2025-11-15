/*
 * q_1_3.h
 *
 *  Copyright 2017 Bolaris Engineering
 *
 */

#ifndef Q_1_3_H_
#define Q_1_3_H_

#include <string>

namespace q_1_3 {

/**
 * Replaces all spaces in a string with '%20' (URL encoding).
 * PRECONDITION: The input buffer must have sufficient space allocated to accommodate
 * the expanded string (each space becomes 3 characters).
 * The function modifies the string in-place, working backwards to avoid overwriting.
 * Time complexity: O(n), Space complexity: O(1)
 * @param str Character array with sufficient space allocated for the result
 */
void Urlify(char str[]);

}  // namespace q_1_3

#endif /* Q_1_3_H_ */
