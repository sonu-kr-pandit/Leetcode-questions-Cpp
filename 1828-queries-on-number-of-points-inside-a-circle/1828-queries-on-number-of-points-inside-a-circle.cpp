class Solution {
public:
    vector<int> countPoints(vector<vector<int>>& points, vector<vector<int>>& queries) {
        int n = points.size(), m = queries.size();
        vector<int> ans;

        for(int i = 0; i < m; i++) {
            int x = queries[i][0];
            int y = queries[i][1];
            int r = queries[i][2];

            int cnt = 0;

            for(int j = 0; j < n; j++) {
                int p1 = points[j][0];
                int p2 = points[j][1];

                int dx = p1 - x;
                int dy = p2 - y;

                if(dx * dx + dy * dy <= r * r) {
                    cnt++;
                }
            }

            ans.push_back(cnt);
        }

        return ans;
    }
};