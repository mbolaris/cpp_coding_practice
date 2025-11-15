/*
 * fibonacci.h
 *
 *  Copyright 2017 Bolaris Engineering
 *
 */

#ifndef FIBONACCI_H_
#define FIBONACCI_H_

#include <cstdint>
#include <vector>

namespace fibonacci {

/**
 * Computes the nth Fibonacci number using naive recursive approach.
 * WARNING: O(2^n) time complexity - very slow for n > 40.
 * @param n The position in the Fibonacci sequence (0-indexed)
 * @return The nth Fibonacci number
 */
int64_t Naive(int n);

/**
 * Computes the nth Fibonacci number using memoization (top-down dynamic programming).
 * Time complexity: O(n), Space complexity: O(n)
 * @param n The position in the Fibonacci sequence (0-indexed)
 * @return The nth Fibonacci number
 */
int64_t Memoized(int n);

/**
 * Computes the nth Fibonacci number using tabulation (bottom-up iterative approach).
 * Time complexity: O(n), Space complexity: O(1)
 * Can be evaluated at compile-time when n is a compile-time constant.
 * @param n The position in the Fibonacci sequence (0-indexed)
 * @return The nth Fibonacci number
 */
constexpr int64_t Tabulation(int n) {
    int64_t first = 0;
    int64_t second = 1;
    int64_t next = 0;

    if (n < 1) {
        return first;
    }
    if (n == 1) {
        return second;
    }
    for (int i = 2; i <= n; i++) {
        next = first + second;
        first = second;
        second = next;
    }
    return second;
}
}  // namespace fibonacci

#endif  // FIBONACCI_H_
