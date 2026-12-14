class Solution {
public:
    vector<string> findRepeatedDnaSequences(string s) {
        int n = s.size();

        unordered_set<string> seen;
        unordered_set<string> ans;

        for(int i = 0 ; i<=n-10 ; i++){
            string sub = s.substr(i ,10);

            if(seen.find(sub) != seen.end()){
                ans.insert(sub);
            }else{
                seen.insert(sub);
            }
        }
        return vector<string>(ans.begin() , ans.end());
        
    }
};