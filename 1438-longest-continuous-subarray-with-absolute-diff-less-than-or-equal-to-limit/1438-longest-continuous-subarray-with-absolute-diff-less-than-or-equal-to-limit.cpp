class Solution {
public:
    int longestSubarray(vector<int>& nums, int limit) {
        deque<int> minDq , maxDq;
        int left = 0 , ans = 0 , right = 0;

        for(right = 0 ; right<nums.size() ; right++ ){
            while(!minDq.empty() && nums[minDq.back()] > nums[right]){
                minDq.pop_back();
            }
            minDq.push_back(right);

            while(!maxDq.empty() && nums[maxDq.back()] < nums[right]){
                maxDq.pop_back();
            }
            maxDq.push_back(right);

            while(nums[maxDq.front()]-nums[minDq.front()] > limit){
                left++;

                if(!minDq.empty() && minDq.front() < left){
                    minDq.pop_front();
                }

                if(!maxDq.empty() && maxDq.front() < left ){
                    maxDq.pop_front();
                }
            }

            ans = max(ans , right-left+1);
        }
        return ans;

    }
};