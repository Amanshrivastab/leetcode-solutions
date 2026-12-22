# Permutation in String

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given two strings `s1` and `s2`, return `true` if `s2` contains a permutation of `s1`, or `false` otherwise.

In other words, return `true` if one of `s1`'s permutations is the substring of `s2`.

 

Original
C++
**Example 1:**

```
Input: s1 = "ab", s2 = "eidbaooo"
Output: true
Explanation: s2 contains one permutation of s1 ("ba").

```

**Example 2:**

```
Input: s1 = "ab", s2 = "eidboaoo"
Output: false

```

 

**Constraints:**

- 1 <= s1.length, s2.length <= 104
- s1 and s2 consist of lowercase English letters.

## Solution

**Language:** C++  
**Runtime:** 3 ms (beats 59.89%)  
**Memory:** 10.1 MB (beats 35.07%)  
**Submitted:** 2026-12-22T19:25:45.650Z  

```cpp

class Solution {
public:
    bool checkInclusion(string s1, string s2) {

        int n = s1.length();
        int m = s2.length();

        if(n > m) return false;

        vector<int> freq1(26, 0);
        vector<int> freq2(26, 0);

        // Step 1: Store frequency of s1
        for(int i = 0; i < n; i++) {
            freq1[s1[i] - 'a']++;
        }

        // Step 2: Store frequency of first window
        for(int i = 0; i < n; i++) {
            freq2[s2[i] - 'a']++;
        }

        // Step 3: Compare first window
        if(freq1 == freq2) {
            return true;
        }

        // Step 4: Sliding window
        int left = 0;

        for(int right = n; right < m; right++) {

            // Remove outgoing character
            freq2[s2[left] - 'a']--;

            // Add incoming character
            freq2[s2[right] - 'a']++;

            left++;

            // Compare frequencies
            if(freq1 == freq2) {
                return true;
            }
        }

        return false;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/permutation-in-string/)