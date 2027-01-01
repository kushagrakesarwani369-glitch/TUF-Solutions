class Solution {
public:
    vector<int> majorityElementTwo(vector<int>& nums) {
        vector<int>v;//to return 
        int n = nums.size();//as pushing back consumes O(n) so ill choose directly to allot,
        map<int,int>m;//to count freq
        for(int j = 0 ; j < n ; j++)m[nums[j]]++;
        for(auto it : m){
            if(it.second> n/3)v.push_back(it.first);
        }
        return v;
    }
};