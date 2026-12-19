class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int low = 0  , ans = 0 ;
        int zCnt = 0; // zero counter
        for(int high = 0 ; high < n ; high++){
            if(nums[high] == 0){
                zCnt++;
            }

            while(zCnt > 1){
                if(nums[low] == 0){
                    zCnt--;
                }
                low++;
            }
            int len = high - low +1;
            ans = max(ans , len);
        }
        return ans-1; // because hme element delete karna hi hai chai woh 1 ho , 0
        
        
    }
};