// Date : 1st January 2027
// 01 Majority Element-I

// Given an integer array nums of size n, return the majority element of the array.
// The majority element of an array is an element that appears more than n/2 times in the array. The array is guaranteed to have a majority element.

// Example 1:
// Input: nums = [7, 0, 0, 1, 7, 7, 2, 7, 7]
// Output: 7
// Explanation:
// The number 7 appears 5 times in the 9 sized array

// Example 2:
// Input: nums = [1, 1, 1, 2, 1, 2]
// Output: 1
// Explanation:
// The number 1 appears 4 times in the 6 sized array

// Constraints:
// n == nums.length.
// 1 <= n <= 105
// -104 <= nums[i] <= 104
// One value appears more than n/2 times

#include <bits/stdc++.h>
using namespace std;

// USING BOYER MOORE'S VOTING ALGORITHM
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate = -1;
        int c = 0;
        for (int i : nums) {
            if (c == 0) {
                candidate = i;
            }
            if (i == candidate) {
                c++;
            }
            else {
                c--;
            }
        }
        return candidate;
    }
};

//Time Complexity: O(n)
//Space Complexity: O(1)