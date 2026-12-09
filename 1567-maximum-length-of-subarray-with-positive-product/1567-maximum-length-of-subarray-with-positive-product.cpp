class Solution {
public:
    int getMaxLen(vector<int>& nums) {
        int p = 0 , n = 0 , res = 0;
        for(int i = 0 ; i < nums.size(); i++){
            if(nums[i] > 0){
                p++;
                if(n>0){
                    n++;
                }
            }else if(nums[i]<0){
                int temp = p;
                p = n>0 ? n+1 : 0;
                n = temp+1;
            }else{
                 p = 0 ;
                  n=0;
            }
             res = max(res, p);
        }

        return res;
    }
};