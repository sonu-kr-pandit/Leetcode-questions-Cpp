class Solution {
public:
    int balancedString(string s) {
        int n = s.size();
        int k = n / 4;

        vector<int> mp(128, 0);

        for(char ch : s) {
            mp[ch]++;
        }

        if(mp['Q'] == k && mp['W'] == k &&
           mp['E'] == k && mp['R'] == k) {
            return 0;
        }

        int left = 0;
        int ans = n;

        for(int right = 0; right < n; right++) {
            mp[s[right]]--;

            while(left <= right &&
                  mp['Q'] <= k &&
                  mp['W'] <= k &&
                  mp['E'] <= k &&
                  mp['R'] <= k) {

                ans = min(ans, right - left + 1);

                mp[s[left]]++;
                left++;
            }
        }

        return ans;
    }
};