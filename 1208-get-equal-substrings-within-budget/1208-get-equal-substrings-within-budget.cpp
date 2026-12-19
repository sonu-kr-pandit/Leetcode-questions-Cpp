class Solution {
public:
    int equalSubstring(string s, string t, int maxCost) {
        vector<int> eachCost;
        int n = s.size();

        for (int i = 0; i < n; i++) {
            eachCost.push_back(abs(s[i] - t[i]));
        }

        int ans = INT_MIN, low = 0, sum = 0;

        for (int high = 0; high < n; high++) {
            sum += eachCost[high];
            while (sum > maxCost) {
                sum -= eachCost[low++];
            }
            int len = high - low + 1;
            ans = max(ans, len);
        }
        return ans;
    }
};