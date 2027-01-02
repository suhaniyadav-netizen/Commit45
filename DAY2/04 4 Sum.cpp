// Date : 2nd Jan 2027
// Q4 : 4 Sum

// Given an integer array nums and an integer target. Return all quadruplets [nums[a], nums[b], nums[c], nums[d]] such that:
// a, b, c, d are all distinct valid indices of nums.
// nums[a] + nums[b] + nums[c] + nums[d] == target.
// Notice that the solution set must not contain duplicate quadruplets. One element can be a part of multiple quadruplets. The output and the quadruplets 
// can be returned in any order.

// Example 1:
// Input: nums = [1, -2, 3, 5, 7, 9], target = 7
// Output: [[-2, 1, 3, 5]]
// Explanation:
// nums[1] + nums[0] + nums[2] + nums[3] = 7

// Example 2:
// Input: nums = [7, -7, 1, 2, 14, 3], target = 9
// Output: []
// Explanation:
// No quadruplets are present which add upto 9

// Constraints:
// 1 <= nums.length <= 200
// -10^4 <= nums[i] <= 10^4
// -10^4 <= target <= 10^4

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> fourSum(vector<int>& nums, int target) {
        sort(nums.begin(),nums.end());
        vector<vector<int>>ans;
        int n=nums.size();

        for(int i=0; i<n-3; i++) {
            if(i>0 && nums[i]==nums[i-1]) {
                continue;
            }
            for(int j=i+1; j<n-2; j++) {
                if(j>i+1 && nums[j]==nums[j-1]) {
                    continue;
                }
                int l=j+1;
                int r=n-1;
                while (l<r) {
                    int sum = nums[i]+nums[j]+nums[l]+nums[r];
                    if (sum<target) l++;
                    else if(sum>target) r--;
                    else{
                        ans.push_back({nums[i],nums[j],nums[l],nums[r]});
                        l++;
                        r--;
                        while(l<r && nums[l]==nums[l-1]){
                            l++;
                        }
                        while (l<r && nums[r]==nums[r+1]) {
                            r--;
                        }
                    }
                }
            }
        }
        return ans;
    }
};

//Time Complexity: O(n^3)
//Space Complexity: O(1)