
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
