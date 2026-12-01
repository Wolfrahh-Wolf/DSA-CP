#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution{
private:
    long long gcd(long long a, long long b){
        return b == 0 ? a : gcd(b, a % b);
    }

    long long lcm(long long a, long long b){
        return (a / gcd(a, b)) * b;
    }

    long long count(long long x, long long a, long long b, long long c){
        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);

        long long abc = lcm(ab, c);

        // NOTE: Inclusion & Exclusion Principle
        return (x / a) + (x / b) + (x / c)
            - (x / ab) - (x / bc) - (x / ac)
            + (x / abc);
    }

public:
    int nthUglyNumber(int n, int a, int b, int c){
        int low  = 1;
        int high = 2e9;

        while(low < high){
            int mid = low + (high - low) / 2;

            if(count(mid, a, b, c) < n) low = mid + 1;
            else high = mid;
        }

        return low;
    }

    // Optimized

    // int nthUglyNumber(int n, int a, int b, int c) {
    //     // Precompute LCMs
    //     long long ab = lcm(a, b);
    //     long long bc = lcm(b, c);
    //     long long ac = lcm(a, c);
    //     long long abc = lcm(ab, c);

    //     // Binary Search on Answer
    //     int low  = 1;
    //     int high = 2e9;

    //     while(low < high){
    //         long long mid = low + (high - low) / 2;

    //         if(count(mid, a, b, c, ab, bc, ac, abc) < n) low = mid + 1;
    //         else high = mid;
    //     }

    //     return low;
    // }

};

// Technique:
// Binary Search on Answer
// Inclusion-Exclusion Principle
// GCD & LCM
// Number Theory

// Approach:
// Use Binary Search to find the Nth ugly number
// divisible by at least one of A, B, or C.
//
// Apply the Inclusion-Exclusion Principle to count
// numbers divisible by A, B, or C within a given range.
//
// Subtract numbers divisible by pairwise LCMs
// to avoid double-counting.
//
// Add back numbers divisible by the LCM of all
// three values, as they were subtracted multiple times.
//
// If the count is less than N, search the right half;
// otherwise, search the left half.
//
// Return the smallest value whose count is at least N.

// TC: O(log H × log(max(A, B, C)))

// O(log H) => Binary Search
// O(log(max(A, B, C))) => GCD / LCM Calculations per Iteration
// O(1) => Inclusion-Exclusion Calculation

// SC: O(log(max(A, B, C)))

// O(log(max(A, B, C))) => Recursive GCD Call Stack

// Verdict: Optimal

int main(){
    // Main Function placeholder for testing
    return 0;
}