
class Solution {
public:
    int takeCharacters(string s, int k) {
        int n = s.size();

        int freq[3] = {0};

        
        for (char ch : s) {
            freq[ch - 'a']++;
        }

        if (freq[0] < k || freq[1] < k || freq[2] < k) {
            return -1;
        }

        int left = 0;
        int maxWindow = 0;

        for (int right = 0; right < n; right++) {

       
            freq[s[right] - 'a']--;

       
            while (freq[0] < k || freq[1] < k || freq[2] < k) {
                freq[s[left] - 'a']++;
                left++;
            }
            maxWindow = max(maxWindow, right - left + 1);
        }

        return n - maxWindow;
    }
};
