/*
 * bit_counter.h
 *
 *  Copyright 2017 Bolaris Engineering
 *
 */

#ifndef BIT_COUNTER_H_
#define BIT_COUNTER_H_

namespace bit_counter {

/**
 * Counts the number of set bits (1s) in an unsigned integer using bit-by-bit iteration.
 * Time complexity: O(log n) where n is the value
 * @param value The unsigned integer to count bits in
 * @return The number of bits set to 1
 */
constexpr int CountBitsSlow(unsigned int value) {
    int bitCount = 0;
    while (value > 0) {
        if ((value & 1) != 0) {
            bitCount++;
        }
        value >>= 1;
    }
    return bitCount;
}

/**
 * Counts the number of set bits (1s) using parallel bit manipulation (SWAR algorithm).
 * Time complexity: O(1) - constant time with fixed number of operations
 * Uses bit-parallel divide-and-conquer approach for 32-bit integers.
 * @param value The unsigned integer to count bits in
 * @return The number of bits set to 1
 */
constexpr int CountBitsFast(unsigned int value) {
    value = value - ((value >> 1) & 0x55555555);
    value = (value & 0x33333333) + ((value >> 2) & 0x33333333);
    return (((value + (value >> 4)) & 0x0F0F0F0F) * 0x01010101) >> 24;
}
}  // namespace bit_counter

#endif  // BIT_COUNTER_H_
