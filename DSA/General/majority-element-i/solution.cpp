class Solution {
public:
    int majorityElement(vector<int>& nums) {
        map<int,int>m;
        int n = nums.size();
        for(int i = 0 ; i < n ; i++)m[nums[i]]++;
        int f =0, e;
        for(auto it:m){
            if(it.second>f){
                f = it.second;
                e=it.first;
            }
        }
        return e;
    }
};