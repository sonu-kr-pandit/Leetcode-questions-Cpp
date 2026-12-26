class Solution {
public:

    int atMost(string s , int k){
        int n = s.size();

        unordered_map<int , int> mp;

        int left = 0 , right = 0 , cnt = 0;

        for(right = 0 ; right < n ; right++){
            mp[s[right]]++;
            while(mp.size() > k){
                mp[s[left]]--;
                if(mp[s[left]] == 0){
                    mp.erase(s[left]);
                }
                left++;
            }
            cnt+= right-left+1;
        }
        return cnt;


    }

    int numberOfSubstrings(string s) {
        return atMost(s , 3)-atMost(s , 2);
        
    }
};