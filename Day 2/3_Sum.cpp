// Problem Statement
// Given an integer array nums, return all unique triplets [nums[i], nums[j], nums[k]] such that:
// i != j, i != k, j != k and nums[i] + nums[j] + nums[k] = 0
// The solution must not contain duplicate triplets.
// Example:
// Input: nums = [-1, 0, 1, 2, -1, -4]
// Output: [[-1, -1, 2], [-1, 0, 1]]

// Core Idea: Sorting + Two Pointers
// We'll use the following approach:
// 1. Sort the array.
// 2. Fix one element using a loop (i).
// 3. Use two pointers:
//    - j = i + 1
//    - k = n - 1
// 4. Calculate the sum of all three elements.
// 5. Adjust pointers based on the sum.
// Condition	Action
// Sum == 0	Store triplet, move both pointers.
// Sum < 0	Increment j.
// Sum > 0	Decrement k.
// Important: Skip duplicate elements to avoid duplicate triplets.

#include <bits/stdc++.h>
using namespace std;
class Solution{
    public:
        vector<vector<int>> threeSum(vector<int>& nums)
        {
            int n = nums.size();
            sort(nums.begin(), nums.end());
            vector<vector<int>> ans;

            for(int i=0; i<n-2; i++){
                // skip duplicates
                if(i > 0 && nums[i] == nums[i-1]) continue;

                int j = i + 1;
                int k = n - 1;

                while(j < k){
                    int sum = nums[i] + nums[j] + nums[k];

                    if(sum < 0) j++;
                    else if(sum > 0) k--;
                    else{
                        ans.push_back({nums[i], nums[j], nums[k]});
                        j++;
                        k--;

                        //skipping duplicates
                        while(j < k && nums[j] == nums[j-1]) j++;
                        while(j < k && nums[k] == nums[k+1]) k--;
                    }
                }
            }
            return ans;
        }
};  