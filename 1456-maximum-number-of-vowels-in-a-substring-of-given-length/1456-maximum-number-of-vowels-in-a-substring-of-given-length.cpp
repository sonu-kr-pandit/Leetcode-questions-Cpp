class Solution {
public:
    int maxVowels(string s, int k) {
        int n = s.size();
        int cnt = 0 , ans = INT_MIN, st = 0 ;
        for(int i = 0 ; i< n ;i++){
            if(i <k){
                if(s[i] == 'a' | s[i] == 'e' | s[i] == 'i' | s[i] == 'o' | s[i] == 'u'){
                    cnt++;
                }
            }else{
                if(s[st] == 'a' | s[st] == 'e' | s[st] == 'i' | s[st] == 'o' | s[st] == 'u'){
                    cnt--;
                }
                if(s[i] == 'a' | s[i] == 'e' | s[i] == 'i' | s[i] == 'o' | s[i] == 'u'){
                    cnt++;
                }
                // else if(s[st] == 'a' | s[st] == 'e' | s[st] == 'i' | s[st] == 'o' | s[st] == 'u'){
                //     cnt--;
                // }
                st++;

            }
            if(cnt > k){
                return k;
            }
             
            ans = max(ans , cnt);
        }
        return ans;
        
    }
};