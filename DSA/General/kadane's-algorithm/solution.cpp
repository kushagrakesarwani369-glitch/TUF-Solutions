class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int val = INT_MIN,n=nums.size(),su=0;
        for(int i = 0 ; i < n ; i++){
            su += nums[i];
            if(su>val)val = su;
            if(su<0)su = 0;
        }
        return val;
        
    }
};