class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> ans ;
        // sort(nums.begin() , nums.end());
        int maxNum = INT_MIN;

        for(int i = 0 ; i<k ; i++){
            maxNum = max(maxNum , nums[i]);
        }
        ans.push_back(maxNum);

        for(int i = k ; i< n ; i++){
            maxNum = max(maxNum , nums[i]);
             ans.push_back(maxNum);
        }

        return ans;
        
    }
};