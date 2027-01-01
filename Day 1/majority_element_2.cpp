// problem statement:
// Given an integer array nums of size n, find all elements that appear more than ⌊n/3⌋ times.
// Return the answer in any order.
// Example 1:
// Input: nums = [3, 2, 3]
// Output: [3]
// Explanation: 3 appears 2 times, which is more than 3/3.

// Core Idea: Extended Moore's Voting Algorithm
// Remember Majority Element-I?
// There, we searched for elements appearing more than n/2 times and maintained:
// - One candidate
// - One count
// Here, the condition changes to more than n/3.
// This creates one important mathematical observation:
// At most two elements can appear more than n/3 times.
// Why? - If three different elements each appeared more than n/3 times, their combined frequency would exceed n, which is impossible.
// Therefore, we maintain:
// 1. candidate1 and count1
// 2. candidate2 and count2
// Algorithm:
// For every element:
// 1. If it matches candidate1, increment count1.
// 2. Else if it matches candidate2, increment count2.
// 3. Else if count1 == 0, assign it to candidate1.
// 4. Else if count2 == 0, assign it to candidate2.
// 5. Otherwise, decrement both counts.
// After the first traversal, verify both candidates by counting their actual occurrences. This verification is necessary because the problem does not guarantee that valid majority elements exist.

#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        vector<int> ans;
        int n = nums.size();

        int count1 = 0, count2 = 0;
        int candidate1 = 0, candidate2 = 0;

        for(int i = 0; i < n; i++) {

            if(candidate1 == nums[i]) count1++;

            else if(candidate2 == nums[i]) count2++;

            else if(count1 == 0) {
                candidate1 = nums[i];
                count1++;
            }

            else if(count2 == 0) {
                candidate2 = nums[i];
                count2++;
            }

            else {
                count1--;
                count2--;
            }
        }

        count1 = 0;
        count2 = 0;

        for(int i = 0; i < n; i++) {
            if(nums[i] == candidate1) count1++;
            else if(nums[i] == candidate2) count2++;
        }

        if(count1 > n/3) ans.push_back(candidate1);
        if(count2 > n/3) ans.push_back(candidate2);

        return ans;
    }
};