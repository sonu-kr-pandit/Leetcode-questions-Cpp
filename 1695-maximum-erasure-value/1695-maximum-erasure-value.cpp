class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        int n = nums.size();
        unordered_set<int> mp;
        int sum = 0 , maxSum = 0 , low =0 ;

        for(int high = 0 ; high< n ; high++){
            if(!mp.count(nums[high])){
                mp.insert(nums[high]);
                sum+= nums[high];
                maxSum = max(maxSum , sum);

            }else{
                while(mp.count(nums[high])){
                    sum-= nums[low];
                    mp.erase(nums[low]);
                    low++;
                    maxSum = max(maxSum , sum);
                }

                mp.insert(nums[high]);
                sum+= nums[high];
                maxSum = max(maxSum , sum);
            }
        }
        return maxSum ;

    }
};