// Problem Statement:
// Given an integer array nums, find a contiguous subarray that has the largest product and return that product.
// Example 1:
// Input: nums = [2, 3, -2, 4]
// Output: 6
// Explanation: Subarray [2, 3] gives the maximum product: 2 × 3 = 6.

// Core idea: 
// The tricky part is negative numbers.
// In Kadane's Algorithm, we only tracked the maximum sum. But here:
// - Positive × Positive = Positive
// - Negative × Negative = Positive
// - Positive × Negative = Negative
// This means the minimum product can become the maximum product when multiplied by another negative number.
// Therefore, maintain three variables:
// 1. maxProd: Maximum product ending at the current index.
// 2. minProd: Minimum product ending at the current index.
// 3. ans: Overall maximum product.
// Logic - For every element:
// 1. If the current number is negative, swap maxProd and minProd.
// 2. Calculate the new maximum and minimum products.
// 3. Update the overall answer.
// 3. Formula:
// // maxProd = max(nums[i], maxProd \times nums[i])
// // minProd = min(nums[i], minProd \times nums[i])
// ans = max(ans, maxProd)

#include <bits/stdc++.h>
using namespace std;
class Solution{
    public:
        int maxProduct(vector<int> &nums)
        {
            int minProduct = nums[0], maxProduct = nums[0], ans = nums[0];
            for(int i=1; i<nums.size(); i++){
                if(nums[i] < 0) swap(maxProduct, minProduct);
                maxProduct = max(nums[i], maxProduct * nums[i]);
                minProduct = min(nums[i], minProduct * nums[i]);

                ans = max(ans, maxProduct);
            }
            return ans;
        }
};