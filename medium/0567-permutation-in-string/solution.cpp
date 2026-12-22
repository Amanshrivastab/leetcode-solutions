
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
