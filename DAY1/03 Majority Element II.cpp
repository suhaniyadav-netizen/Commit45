// Date: 1st Jan 2027
// 03 Majority Element-II

// Given an integer array nums of size n. Return all elements which appear more than n/3 times in the array. The output can be returned in any order.

// Example 1:
// Input: nums = [1, 2, 1, 1, 3, 2]
// Output: [1]
// Explanation:
// Here, n / 3 = 6 / 3 = 2.
// Therefore the elements appearing 3 or more times is : [1]

// Example 2:
// Input: nums = [1, 2, 1, 1, 3, 2, 2]
// Output: [1, 2]
// Explanation:
// Here, n / 3 = 7 / 3 = 2.
// Therefore the elements appearing 3 or more times is : [1, 2]

// Example 3:
// Input: nums = [1, 2, 1, 1, 3, 2, 2, 3](Give the solution sorted in ascending order)
// Output:
// [1, 2]

// Constraints:
// n == nums.length.
// 2 <= n <= 105
// -104 <= nums[i] <= 104

#include <bits/stdc++.h>
using namespace std;


class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {

        //Boyer-Moore Voting Algo advanced version
        int cand1 = 0;
        int cand2 = 1;
        int c1 = 0;
        int c2 = 0;

        for (int i : nums) {
            if (i == cand1) {
                c1++;
            }
            else if (i == cand2) {
                c2++;
            }
            else if (c1 == 0) {
                cand1 = i;
                c1 = 1;
            }
            else if (c2 == 0) {
                cand2 = i;
                c2 = 1;
            }
            else {
                c1--;
                c2--;
            }
        }

     
        c1 = c2 = 0;

        for (int i: nums) {
            if (i == cand1) {
                c1++;
            }
            else if (i == cand2) {
                c2++;
            }
        }

        vector<int> ans;
        int limit = nums.size() / 3;

        if (c1 > limit) {
            ans.push_back(cand1);
        }

        if (c2 > limit) {
            ans.push_back(cand2);
        }

        return ans;
    }
};

//Time Complexity: O(n)
//Space Complexity: O(1)