// Problem Statement:
// Given an array nums containing only three types of elements: 0, 1, and 2, sort the array in ascending order.
// You must solve the problem without using any built-in sorting function.
// Example:
// Input:  nums = [2, 0, 2, 1, 1, 0]
// Output: [0, 0, 1, 1, 2, 2]


// Idea:
// Approach: Dutch National Flag Algorithm (Three Pointers)
// The idea is to sort the array in a single traversal using three pointers: low, mid, and high, without using extra space.

// 1. Divide the array into three regions
// We maintain three regions:
// - 0 to low-1: Contains only 0s.
// - low to mid-1: Contains only 1s.
// - mid to high: Contains unprocessed elements.
// - high+1 to n-1: Contains only 2s.
// Initially:
// low = 0;
// mid = 0;
// high = n - 1;

// 2. Process elements using three conditions
// We examine nums[mid]:
// Condition	Action	Reason
// nums[mid] == 0	Swap low and mid, increment both	Place 0 at the beginning.
// nums[mid] == 1	Increment mid	1 is already in its correct region.
// nums[mid] == 2	Swap mid and high, decrement high	Place 2 at the end.
// Important: When swapping 2, don't increment mid, because the incoming element is still unprocessed.

#include <bits/stdc++.h>
using namespace std;
class Solution{
    public:
        void sortArray(vector<int> &nums)
        {
            int low =  0;
            int mid = 0;
            int high = nums.size() - 1;

            while(mid <= high)
            {
                if(nums[mid] == 0){
                    swap(nums[mid], nums[low]);
                    low++;
                    mid++;
                }
                else if(nums[mid] == 1){
                    mid++;
                }
                else{
                    swap(nums[mid], nums[high]);
                    high--;
                }
            }
        }
};