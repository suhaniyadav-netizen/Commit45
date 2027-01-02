// Date : 2nd Jan 2027
// Sort an Array of 0's, 1's and 2's

// Given an array nums consisting of only 0, 1, or 2. Sort the array in non-decreasing order.
// The sorting must be done in-place, without making a copy of the original array.

// Example 1:
// Input: nums = [1, 0, 2, 1, 0]
// Output: [0, 0, 1, 1, 2]
// Explanation:
// The nums array in sorted order has 2 zeroes, 2 ones and 1 two

// Example 2:
// Input: nums = [0, 0, 1, 1, 1]
// Output: [0, 0, 1, 1, 1]
// Explanation:
// The nums array in sorted order has 2 zeroes, 3 ones and zero twos

// Constraints:
// 1 <= nums.length <= 105
// nums consists of 0, 1 and 2 only.

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void sortZeroOneTwo(vector<int>& nums) {
        int l =0;
        int m =0;
        int h=nums.size()-1;
        while (m<=h){
            if(nums[m] ==0){
                swap(nums[l] ,nums[m]);
                l++;
                m++;
            }
            else if(nums[m]==1){
                m++;
            }
            else{
                swap(nums[m],nums[h]);
                h--;
            }
        }       
    }
};

//Time Complexity: O(n) 
//Space Complexity: O(1)