class Solution {
public:
    int maxFreq(string s, int maxLetters, int minSize, int maxSize) {
        int n = s.size();
        unordered_map<string , int> mp;

        for(int i = 0 ; i<= n-minSize ; i++){
            string sub = s.substr(i , minSize);

            unordered_set<char> st(sub.begin() , sub.end());
            if(st.size() <= maxLetters){
                mp[sub]++;
            }
           
        }

        int maxOc = 0;
        for(auto p:mp){
            maxOc = max(maxOc , p.second);
        }

        return maxOc;
        
    }
};