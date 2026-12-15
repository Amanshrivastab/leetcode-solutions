# Maximum Number of Vowels in a Substring of Given Length

![Difficulty](https://img.shields.io/badge/Difficulty-Medium-yellow)

## Problem

Given a string `s` and an integer `k`, return *the maximum number of vowel letters in any substring of *`s`* with length *`k`.

**Vowel letters** in English are `'a'`, `'e'`, `'i'`, `'o'`, and `'u'`.

 

Original
C++
**Example 1:**

```
Input: s = "abciiidef", k = 3
Output: 3
Explanation: The substring "iii" contains 3 vowel letters.

```

**Example 2:**

```
Input: s = "aeiou", k = 2
Output: 2
Explanation: Any substring of length 2 contains 2 vowels.

```

**Example 3:**

```
Input: s = "leetcode", k = 3
Output: 2
Explanation: "lee", "eet" and "ode" contain 2 vowels.

```

 

**Constraints:**

- 1 <= s.length <= 105
- s consists of lowercase English letters.
- 1 <= k <= s.length

## Solution

**Language:** C++  
**Runtime:** 13 ms (beats 16.00%)  
**Memory:** 13.2 MB (beats 30.78%)  
**Submitted:** 2026-12-15T17:50:21.798Z  

```cpp

class Solution {
public:
    int maxVowels(string s, int k) {
        int vol = 0;
        int n = s.length();
        string str = "aeiou";

        // Count vowels in first window
        for(int i = 0; i < k; i++) {
            if(str.find(s[i]) != string::npos) {
                vol++;
            }
        }

        int left = 0;
        int right = k;
        int maxvol = vol;

        // Slide the window
        while(right < n) {

            if(str.find(s[left]) != string::npos) {
                vol--;
            }

            if(str.find(s[right]) != string::npos) {
                vol++;
            }

            maxvol = max(maxvol, vol);

            left++;
            right++;
        }

        return maxvol;
    }
};

```

---

[View on LeetCode](https://leetcode.com/problems/maximum-number-of-vowels-in-a-substring-of-given-length/)