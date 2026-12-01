#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
    unordered_set<char> suiteSet;
    unordered_set<char> valueSet;

    string str;

    cin >> str;

    char suite = str[0];
    char value = str[1];

    for(int i = 0; i < 5; i++){
        cin >> str;

        suiteSet.insert(str[0]);
        valueSet.insert(str[1]);
    }

    if(suiteSet.count(suite) || valueSet.count(value))
        cout << "YES" << endl;
    else cout << "NO" << endl;

    return 0;
}

// Technique:
// Hashing / Set

// Approach:
// Store all card suits and values in separate sets.
// Check if the given card shares either its suit
// or value with any of the five cards.

// TC: O(1)
// Fixed 5 card insertions and lookups

// SC: O(1)
// Fixed-size sets with at most 5 elements

// Verdict: Optimal