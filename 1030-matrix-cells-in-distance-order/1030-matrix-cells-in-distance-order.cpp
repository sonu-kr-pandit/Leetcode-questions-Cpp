class Solution {
public:
    vector<vector<int>> allCellsDistOrder(int rows, int cols, int rCenter, int cCenter) {
        vector<pair<int , vector<int>>> cells;

        for(int i= 0 ; i< rows ; i++){
            for(int j = 0 ; j<cols ; j++){
                int dist = abs(i-rCenter)+abs(j-cCenter);
                cells.push_back({dist , {i,j}});
            }
        }
        sort(cells.begin() , cells.end());
        vector<vector<int>> ans;

        for(auto& it:cells){
            ans.push_back(it.second);
        }
        return ans;;

        
    }
};