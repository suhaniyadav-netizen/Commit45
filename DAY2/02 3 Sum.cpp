// Date : 2nd Jan 2027
// Ques : 3 Sum

// Given an integer array nums. Return all triplets such that:
// i != j, i != k, and j != k
// nums[i] + nums[j] + nums[k] == 0.
// Notice that the solution set must not contain duplicate triplets. One element can be a part of multiple triplets. The output and the triplets can be 
// returned in any order.

// Example 1:
// Input: nums = [2, -2, 0, 3, -3, 5]
// Output: [[-2, 0, 2], [-3, -2, 5], [-3, 0, 3]]
// Explanation:
// nums[1] + nums[2] + nums[0] = 0
// nums[4] + nums[1] + nums[5] = 0
// nums[4] + nums[2] + nums[3] = 0

// Example 2:
// Input: nums = [2, -1, -1, 3, -1]
// Output: [[-1, -1, 2]]
// Explanation:
// nums[1] + nums[2] + nums[0] = 0
// Note that we have used two -1s as they are separate elements with different indexes
// But we have not used the -1 at index 4 as that would create a duplicate triplet


#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>>ans;
        for(int i=0;i<nums.size();i++) {
            if (nums[i]>0){
                break;
            }
            if (i>0 && nums[i]==nums[i-1]){
                continue;
            }
            int l=i+1;
            int r=nums.size()-1;
            while (l<r) {
                int total=nums[i]+nums[l]+nums[r];
                if(total>0) r--;
                else if(total<0) l++;
                else {
                    ans.push_back({nums[i],nums[l],nums[r]});
                    l++;
                    r--;
                    while (l<r && nums[l] == nums[l-1]) {
                        l++;
                    }
                }
            }
        }
        return ans;
    }
};

//Time Complexity: O(n^2)
//Space Complexity: O(1)