class Solution {
public:
    int countGoodSubstrings(string s) {
        int n = s.size();

        unordered_map<char, int> mp;

        int left = 0, ans = 0;

        for(int right = 0; right < n; right++) {
            mp[s[right]]++;

            while(right - left + 1 > 3) {
                mp[s[left]]--;

                if(mp[s[left]] == 0) {
                    mp.erase(s[left]);
                }

                left++;
            }

            if(right - left + 1 == 3 && mp.size() == 3) {
                ans++;
            }
        }

        return ans;
    }
};