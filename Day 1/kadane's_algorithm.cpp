// Problem Statement
// Given an integer array nums, find the contiguous subarray (containing at least one element) that has the largest sum and return its sum.
// Example:
// Input: nums = [-2, 1, -3, 4, -1, 2, 1, -5, 4]
// Output: 6

// Explanation:
// The maximum-sum subarray is [4, -1, 2, 1].
// Sum = 4 + (-1) + 2 + 1 = 6.

// Core Idea: Kadane's Algorithm
// The fundamental idea is:

// At every index, decide whether to extend the previous subarray or start a new subarray from the current element.

// Maintain two variables:
// 1. currentSum: Maximum subarray sum ending at the current index.
// 2. maxSum: Overall maximum subarray sum found so far.
// For every element:
// - If adding the current element to the previous subarray is beneficial, extend it.
// - Otherwise, start a new subarray from the current element.
// - Update the overall maximum.
// The key formula:
// currentSum = \max(nums[i], currentSum + nums[i])
// maxSum = \max(maxSum, currentSum)


#include <bits/stdc++.h>
using namespace std;
class Solution{
public:
    int maxSubarray(vector<int> &nums){
        int currentSum = nums[0], maxSum = nums[0];
        for(int i=1; i<nums.size(); i++)
        {
            currentSum = max(nums[i], currentSum + nums[i]);
            maxSum = max(maxSum, currentSum);
        }
        return maxSum;
    }
};