class Solution {
public:
    vector<int> smallestRange(vector<vector<int>>& nums) {

        priority_queue<
            vector<int>,
            vector<vector<int>>,
            greater<vector<int>>
        > pq;

        int maxVal = INT_MIN;

        for(int i = 0; i < nums.size(); i++) {

            pq.push({nums[i][0], i, 0});

            maxVal = max(maxVal, nums[i][0]);
        }

        int start = 0;
        int end = INT_MAX;

        while(true) {

            auto curr = pq.top();
            pq.pop();

            int minVal = curr[0];
            int listIndex = curr[1];
            int elementIndex = curr[2];

            if(maxVal - minVal < end - start) {
                start = minVal;
                end = maxVal;
            }

            if(elementIndex + 1 == nums[listIndex].size()) {
                break;
            }


            int nextVal = nums[listIndex][elementIndex + 1];

            pq.push({nextVal, listIndex, elementIndex + 1});

            maxVal = max(maxVal, nextVal);
        }

        return {start, end};
    }
};