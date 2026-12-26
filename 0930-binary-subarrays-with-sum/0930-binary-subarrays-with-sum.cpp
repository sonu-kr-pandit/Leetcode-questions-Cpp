class Solution {
public:

    int atMost(vector<int>& nums, int goal){
        if(goal < 0){
            return 0;
        }
        int left = 0 , sum = 0 , cnt = 0;

        for(int high = 0 ; high < nums.size(); high++){
            sum+=nums[high];

            while(sum > goal){
                sum-= nums[left];
                left++;
            }

            cnt+= high-left+1;
        }
        return cnt;
    }

    int numSubarraysWithSum(vector<int>& nums, int goal) {
        return atMost(nums , goal) - atMost(nums , goal-1);
        
    }
};