# Max Consecutive Ones III

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a binary array `nums` and an integer `k`, return *the maximum number of consecutive *`1`*'s in the array if you can flip at most* `k` `0`'s.

 

Original
C++
**Example 1:**

```
Input: nums = [1,1,1,0,0,0,1,1,1,1,0], k = 2
Output: 6
Explanation: [1,1,1,0,0,1,1,1,1,1,1]
Bolded numbers were flipped from 0 to 1. The longest subarray is underlined.
```

**Example 2:**

```
Input: nums = [0,0,1,1,0,0,1,1,1,0,1,1,0,0,0,1,1,1,1], k = 3
Output: 10
Explanation: [0,0,1,1,1,1,1,1,1,1,1,1,0,0,0,1,1,1,1]
Bolded numbers were flipped from 0 to 1. The longest subarray is underlined.

```

 

**Constraints:**

- 1 <= nums.length <= 105
- nums[i] is either 0 or 1.
- 0 <= k <= nums.length

## Solution

**Language:** C++  
**Runtime:** 2 ms (beats 44.79%)  
**Memory:** 79.5 MB (beats 7.01%)  
**Submitted:** 2026-12-21T20:36:37.455Z  

```cpp
class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
      int left =0;
      int maxlen =0;
      int count =0;
      for(int right =0; right<nums.size(); right++){
        if(nums[right] == 0){
            count++;
        }
        while(count >k){
            if(nums[left]==0){
                count--;
            }
            left++;
        }
       maxlen = max(maxlen, right-left+1);
      }
      return maxlen;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/max-consecutive-ones-iii/)