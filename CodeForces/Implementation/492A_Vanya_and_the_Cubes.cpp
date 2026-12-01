#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
    int n; cin >> n;

    int height = 0;
    int required = 0;
    int level = 1;

    while(true){
        required += level;
        if(n < required) break;

        n -= required;
        height++;
        level++;
    }

    cout << height << endl;

    return 0;
}

// Technique:
// Greedy / Math

// Approach:
// Build pyramid levels incrementally.
// Each level requires the sum of the first i natural numbers.
// Subtract required cubes and stop when insufficient cubes remain.

// TC: O(N)
// N => Maximum possible pyramid height

// SC: O(1)

// Verdict: Optimal