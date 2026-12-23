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