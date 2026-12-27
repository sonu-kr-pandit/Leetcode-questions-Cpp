class Solution {
public:
    int countVowelSubstrings(string s) {
        int n = s.size();
        int cnt = 0;

        for(int i = 0; i < n; i++) {
            unordered_map<char, int> mp;

            for(int j = i; j < n; j++) {

                if(s[j] == 'a' || s[j] == 'e' ||
                   s[j] == 'i' || s[j] == 'o' ||
                   s[j] == 'u') {

                    mp[s[j]]++;

                    if(mp.size() == 5) {
                        cnt++;
                    }
                }
                else {
                    break;
                }
            }
        }

        return cnt;
    }
};