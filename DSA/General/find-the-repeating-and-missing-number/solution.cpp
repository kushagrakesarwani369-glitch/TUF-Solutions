class Solution {
public:
    vector<int> findMissingRepeatingNumbers(vector<int> nums) {
        vector<int>v;
        int a,b = -1;
        sort(nums.begin(),nums.end());
        for(int i = 0 ; i < nums.size() - 1;i++){
            if(nums[i]==nums[i+1]) a = nums[i];
            if(nums[i+1]-nums[i]==2) b = nums[i]+1;
        }
        v.push_back(a);
        if(nums.size()==2&& nums[1]!=2 ) v.push_back(2);
        else if(nums[0]!=1 && b == -1) v.push_back(1);
        else if(nums[nums.size()-1] != nums.size() && b == -1) v.push_back(nums.size());
        else v.push_back(b);
        return v;
    }
};