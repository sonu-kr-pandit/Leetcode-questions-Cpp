class Solution {
public:
    int longestSemiRepetitiveSubstring(string s) {
        int n = s.size();
        int left = 0 , ans = 0 , cnt = 0;

        for(int right = 0 ; right < n ; right++){
            if(right > 0 && s[right] == s[right-1]){
                cnt++;
            }

            while(cnt > 1){
                if(s[left] == s[left+1]){
                    cnt--;
                }
                left++;
            }
            ans = max(ans , right-left+1);
        }
        return ans;
        
    }
};