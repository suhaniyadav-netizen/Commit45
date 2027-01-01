// Date : 1st Jan 2027
// 04 Maximum Product Subarray in an Array

// Given an integer array nums. Find the subarray with the largest product, and return the product of the elements present in that subarray.
// A subarray is a contiguous non-empty sequence of elements within an array.

// Example 1:
// Input: nums = [4, 5, 3, 7, 1, 2]
// Output: 840
// Explanation:
// The largest product is given by the whole array itself

// Example 2:
// Input: nums = [-5, 0, -2]
// Output: 0
// Explanation:
// The largest product is achieved with the following subarrays [0], [-5, 0], [0, -2], [-5, 0, -2].

// Constraints:
// 1 <= nums.length <= 104
// -10 <= nums[i] <= 10
// -109 <= product of any prefix or suffix of nums <= 109

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int maxi = nums[0];
        int mini = nums[0];
        int ans = nums[0];

        for (int i = 1; i < nums.size(); i++) {
            if (nums[i] < 0) {
                swap(maxi, mini);
            }
            maxi = max(nums[i], maxi * nums[i]);
            mini = min(nums[i], mini* nums[i]);
            ans = max(ans, maxi);
        }

        return ans;
    }
};

//Time Complexity: O(n)
//Space Complexity: O(1)