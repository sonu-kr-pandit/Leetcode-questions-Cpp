
class Solution {
public:
    int minimumRecolors(string s, int k) {
        int n = s.size();
        int ans = INT_MAX, st = 0, cnt = 0;
        for (int i = 0; i < k; i++) {
            if (s[i] == 'W') {
                cnt++;
            }
        }

        ans = min(ans, cnt);
        for (int i = k; i < n; i++) {
            if (s[st] == 'W') {
                cnt--;
            }
            if (s[i] == 'W') {
                cnt++;
            }

            st++;

            ans = min(ans, cnt);
        }

        return ans;
    }
};
