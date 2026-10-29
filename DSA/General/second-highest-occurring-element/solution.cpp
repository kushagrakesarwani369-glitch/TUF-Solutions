class Solution {
public:
    int secondMostFrequentElement(vector<int>& nums) {
        map<int,int>m;
        int f = 0,df = 0;
        for(int i = 0 ; i < nums.size();i++){
            m[nums[i]]++;
            if(m[nums[i]]>f)
                f = m[nums[i]];
        }
        for(int j = 0; j < nums.size() ; j++){
            if(m[nums[j]]>df && m[nums[j]]<f)
                df = m[nums[j]];
        }
        sort(nums.begin() , nums.end());
        for(int i = 0 ; i < nums.size() ; i++){
            if(m[nums[i]] == df)
                return nums[i];
        }
        return -1;
            
    }
};