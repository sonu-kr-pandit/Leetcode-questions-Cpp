
class Solution {
public:
    int longestSubstring(string s, int k) {

        int n = s.size();
        int ans = 0;

        for (int target = 1; target <= 26; target++) {

            vector<int> freq(26, 0);

            int left = 0;
            int unique = 0;
            int countAtLeastK = 0;

            for (int right = 0; right < n; right++) {

                int idx = s[right] - 'a';

                if (freq[idx] == 0) {
                    unique++;
                }

                freq[idx]++;

                if (freq[idx] == k) {
                    countAtLeastK++;
                }

                // Shrink window
                while (unique > target) {

                    int leftIdx = s[left] - 'a';

                    if (freq[leftIdx] == k) {
                        countAtLeastK--;
                    }

                    freq[leftIdx]--;

                    if (freq[leftIdx] == 0) {
                        unique--;
                    }

                    left++;
                }

                // Check valid window
                if (unique == countAtLeastK) {
                    ans = max(ans, right - left + 1);
                }
            }
        }

        return ans;
    }
};
