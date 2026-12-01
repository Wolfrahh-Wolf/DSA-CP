#include <iostream>
#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    int prev = -1;
    int num;
    int cnt = 0;
    int maxCnt = 1;

    cin >> n;

    while(n--){
        cin >> num;

        if(num > prev) cnt++;
        else cnt = 1;

        maxCnt = max(maxCnt , cnt);
        prev = num;
    }

    cout << maxCnt << endl;

    return 0;
}

// Technique:
// Greedy / Sliding Window

// Approach:
// Traverse the array and maintain the length of
// the current strictly increasing contiguous segment.
// Reset count when the sequence breaks and track maximum length.

// TC: O(N)

// SC: O(1)

// Verdict: Optimal