# Is Subsequence

![Difficulty](https://img.shields.io/badge/Difficulty-Easy-green)

## Problem

Given two strings `s` and `t`, return `true`* if *`s`* is a **subsequence** of *`t`*, or *`false`* otherwise*.

A **subsequence** of a string is a new string that is formed from the original string by deleting some (can be none) of the characters without disturbing the relative positions of the remaining characters. (i.e., `"ace"` is a subsequence of `"abcde"` while `"aec"` is not).

 

Original
C++
**Example 1:**

```
Input: s = "abc", t = "ahbgdc"
Output: true

```

**Example 2:**

```
Input: s = "axc", t = "ahbgdc"
Output: false

```

 

**Constraints:**

- 0 <= s.length <= 100
- 0 <= t.length <= 104
- s and t consist only of lowercase English letters.

 

**Follow up:** Suppose there are lots of incoming `s`, say `s1, s2, ..., sk` where `k >= 109`, and you want to check one by one to see if `t` has its subsequence. In this scenario, how would you change your code?

## Solution

**Language:** C++  
**Runtime:** 0 ms (beats 100.00%)  
**Memory:** 8.5 MB (beats 76.07%)  
**Submitted:** 2026-12-05T17:00:15.506Z  

```cpp
class Solution {
public:
    bool isSubsequence(string s, string t) {
        int count=0;
        for(int i=0; i<s.length();i++){
            if(s.length() ==0){
                return true;
            }
            for(int j=0; j<t.length();j++){
                if(s[i] == t[j]){
                    i++;
                    count++;
                }
                
            }
            if(count==s.length()){
                return true;
            }
           
               
            
        }
        if(s.length() ==0){
                return true;
            }else{
        return false;
            }
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/is-subsequence/)