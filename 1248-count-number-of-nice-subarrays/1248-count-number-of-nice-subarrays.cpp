class Solution {
public:

     int atMost(vector<int>& nums, int goal){
        if(goal < 0){
            return 0;
        }
        int left = 0 , odd = 0 , cnt = 0;

        for(int high = 0 ; high < nums.size(); high++){
            
            if(nums[high]%2 != 0){
                odd++;
            }

             while (odd > goal) {
                if (nums[left] % 2 != 0)
                    odd--;

                left++;
            }
            cnt+= high-left+1;
        }
        return cnt;
    }

    int numberOfSubarrays(vector<int>& nums, int k) {
        return atMost(nums , k ) - atMost(nums , k-1);
        
    }
};