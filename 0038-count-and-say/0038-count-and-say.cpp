class Solution {
public:
    string countAndSay(int n) {
        string s = "1";

        for(int i = 2; i <= n; i++) {
            string temp = "";

            int j = 0;

            while(j < s.size()) {
                int cnt = 0;
                char ch = s[j];

                while(j < s.size() && s[j] == ch) {
                    cnt++;
                    j++;
                }

                temp += to_string(cnt);
                temp += ch;
            }

            s = temp;
        }

        return s;
    }
};