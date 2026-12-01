#include <iostream>
#include <bits/stdc++.h>
using namespace std;

class Solution{
public:
    int maximumSaleItems(vector<vector<int>>& items, int budget){
        int n = items.size();
        int minPrice = INT_MAX;
        
        vector<int> dp(budget + 1, 0);

        for(int i = 0; i < n; i++){
            int factor = items[i][0];
            int price  = items[i][1];

            minPrice = min(minPrice, price);

            int cnt = 0;

            for(int j = 0; j < n; j++){
                if(items[j][0] % factor == 0) cnt++;
            }

            for(int j = budget; j >= price; j--){
                dp[j] = max(dp[j], dp[j - price] + cnt);
            }
        }

        int ans = 0;

        for(int i = 0; i <= budget ; i++){
            ans = max(ans, dp[i] + ((budget - i) / minPrice));
        }

        return ans;
    }
};

// Technique:
// Dynamic Programming
// 0/1 Knapsack
// Greedy
// Prefix / Divisibility Counting

// Approach:
// Iterate through every item type and consider
// it as a potential first purchase.
//
// Count the number of item types whose factors
// are divisible by the current item's factor.
//
// Use 0/1 Knapsack DP to decide whether to make
// the first purchase of the current item type,
// maximizing the number of items obtained.
//
// Iterate backwards through the DP array to ensure
// each item type is considered only once.
//
// Track the minimum item price and greedily spend
// the remaining budget on the cheapest item.
//
// Return the maximum achievable item count.

// TC: O(N² + N × B + B) => O(N² + N × B)

// O(N²) => Count Divisible Item Types
// O(N × B) => 0/1 Knapsack DP
// O(B) => Find Maximum Result

// SC: O(B)

// O(B) => DP Array

// Verdict: Optimal

int main(){
    // Main Function placeholder for testing
    return 0;
}