# Find All Anagrams in a String

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given two strings `s` and `p`, return an array of all the start indices of `p`'s anagrams in `s`. You may return the answer in **any order**.

 

Original
C++
**Example 1:**

```
Input: s = "cbaebabacd", p = "abc"
Output: [0,6]
Explanation:
The substring with start index = 0 is "cba", which is an anagram of "abc".
The substring with start index = 6 is "bac", which is an anagram of "abc".

```

**Example 2:**

```
Input: s = "abab", p = "ab"
Output: [0,1,2]
Explanation:
The substring with start index = 0 is "ab", which is an anagram of "ab".
The substring with start index = 1 is "ba", which is an anagram of "ab".
The substring with start index = 2 is "ab", which is an anagram of "ab".

```

 

**Constraints:**

- 1 <= s.length, p.length <= 3 * 104
- s and p consist of lowercase English letters.

## Solution

**Language:** C++  
**Runtime:** 7 ms (beats 42.80%)  
**Memory:** 11.5 MB (beats 37.78%)  
**Submitted:** 2026-12-23T17:18:35.612Z  

```cpp
class Solution {
public:
    vector<int> findAnagrams(string s, string p) {
       vector<int> ans;
       vector<int>freq1(26,0);
       vector<int>freq2(26,0);
       int left=0;
       if(p.length() > s.length())
         return ans;
       
       for(int i=0;i<p.length();i++){
        freq1[p[i]-'a']++;
       } 
       for(int i=0;i<p.length();i++){
        freq2[s[i]-'a']++;
       }
       int right=p.length()-1;
       while(right<s.length()){
            if(freq1==freq2){
                ans.push_back(left);
            }
            freq2[s[left]-'a']--;
            left++;
            right++;
            if (right < s.length()) {
                freq2[s[right] - 'a']++;
            }
                
       }
       return ans;
    }
};
```

---

[View on LeetCode](https://leetcode.com/problems/find-all-anagrams-in-a-string/)