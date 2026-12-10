class Solution {
public:
    int maximumsSplicedArray(vector<int>& nums1, vector<int>& nums2) {
        vector<int> gain1 ;
        vector<int> gain2; 
        int s1 = 0 , s2 = 0;
        for(int i = 0 ; i < nums1.size() ; i++){
            s1 += nums1[i];
            s2 += nums2[i];
            gain1.push_back(nums2[i]-nums1[i]);
             gain2.push_back(nums1[i]-nums2[i]);
        }
        //using kadane's algorithm 
        int bestEnding1 = 0 , res1 = 0;
        int bestEnding2 = 0 , res2 = 0;
        for(int i = 0 ; i< gain1.size(); i++){
            bestEnding1 = max(gain1[i] , bestEnding1+gain1[i]);
            res1 = max(res1 , bestEnding1);

             bestEnding2 = max(gain2[i] , bestEnding2+gain2[i]);
            res2 = max(res2 , bestEnding2);
        }
        
        return max(s1+res1, s2+res2);
        
        
        
    }
};