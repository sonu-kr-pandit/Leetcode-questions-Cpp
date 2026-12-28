class Solution {
public:
    int areaOfMaxDiagonal(vector<vector<int>>& dimensions) {
        int n = dimensions.size();

        int rd = dimensions[0][0] * dimensions[0][0] + dimensions[0][1] * dimensions[0][1];

        int ans = dimensions[0][0] * dimensions[0][1];

        for(int i = 1; i < n; i++) {
            int len = dimensions[i][0];
            int wid = dimensions[i][1];

            int d = len*len + wid*wid;
            int area = len*wid;

            if(d > rd) {
                rd = d;
                ans = area;
            }
            else if(d == rd) {
                ans = max(ans, area);
            }
        }

        return ans;
    }
};