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