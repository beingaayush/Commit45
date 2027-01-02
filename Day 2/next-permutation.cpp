// Problem Statement
// Given an array of integers, rearrange it into the next lexicographically greater permutation.
// If such an arrangement is not possible, rearrange it into the lowest possible order (ascending).
// You must modify the array in-place.
// Example:
// Input:  [1, 2, 3]
// Output: [1, 3, 2]

// core idea:
// Pattern: Array Manipulation + Greedy
// The objective is to find the immediate next greater permutation of the given array. We need to increase the arrangement by the smallest possible amount.
// We solve this in 3 steps.

// Step 1: Find the Breakpoint
// - Traverse the array from right to left.
// - Find the first index i where:
// nums[i] < nums[i+1]
// - This is called the breakpoint.
// - It identifies the position where we can make the next permutation greater.
// Why? Everything to the right of this breakpoint is in descending order.

// Step 2: Find the Next Greater Element
// - Start searching from the last index.
// - Find the first element greater than nums[i].
// - Swap it with the breakpoint element.
// Why from the right? Because the suffix is descending, the first greater element from the right is the smallest element greater than the breakpoint.

// Step 3: Reverse the Remaining Suffix
// - Reverse the elements from index i+1 to the last index.
// - This arranges the remaining elements in ascending order.
// Why? We want the smallest possible arrangement after increasing the breakpoint.

#include <bits/stdc++.h>
using namespace std;
class Solution{
    public:
        void nextPermutation(vector<int>& nums){
            int n = nums.size();
            int i = n-2;

            // find breakpoint
            while(i >= 0 && nums[i] >= nums[i+1]) i--;

            // find greater element and swap
            if(i >= 0){
                int j = n - 1;

                while(nums[j] <= nums[i]) j--;
                swap(nums[i], nums[j]);
            }
            reverse(nums.begin() + i + 1, nums.end());
        }
};