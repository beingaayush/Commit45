// Problem Statement:
// Given an integer array nums of size n, find the majority element.
// A majority element is an element that appears more than ⌊n/2⌋ times in the array.
// You may assume that the majority element always exists in the array.
// Example:
// Input: nums = [3, 2, 3]
// Output: 3

// Explanation: 3 appears 2 times, which is more than 3/2.

// Core idea:
// Approach: Boyer-Moore Majority Voting Algorithm
// The idea is based on Cancellation.

// Since the majority element appears more than n/2 times, it will always have more occurrences than all other elements combined. Therefore, even after cancelling one majority element against one different element, at least one majority element will remain.
// Algorithm
// Maintain two variables:
// 1. candidate = 0: Stores the current potential majority element.
// 2. count = 0: Tracks the candidate's unmatched votes.
// Traverse the array:
// - If count == 0, select the current element as the new candidate.
// - If the current element equals the candidate, increment count.
// - Otherwise, decrement count because a different element cancels one vote.
// After traversing the entire array, the remaining candidate is the majority element.




#include <bits/stdc++.h>
using namespace std;

class Solution{
    public:
        int majorityElement(vector<int> &nums){
            int candidate = 0, count = 0;
            for(int i=0; i<nums.size(); i++){
                if(count == 0) candidate = nums[i];

                if(candidate == nums[i]) count++;
                else count--;
            }
            return candidate;
        }
};