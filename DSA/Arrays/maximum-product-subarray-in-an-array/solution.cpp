class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int val = nums[0],n = nums.size();
        for(int  i = 0 ; i < n; i++){
            int pd = nums[i];
            if(pd>val)val = pd;
            if(!pd)continue;
            for(int j = i+1 ; j < n ; j++){
                pd *= nums[j];
                if(pd>val)val = pd;
                if(pd==0)break;
            }
            if(pd>val)val = pd;
        }
        return val;
    }
};