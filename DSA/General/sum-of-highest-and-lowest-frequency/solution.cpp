class Solution {
public:
    int sumHighestAndLowestFrequency(vector<int>& nums) {
        map<int,int>m;
        int f = 0;
        for(int i = 0 ; i < nums.size() ; i++){
            m[nums[i]]++;
            if(m[nums[i]] > f)
                f = m[nums[i]];

        }
        int df = f;
        for(int j = 0 ; j < nums.size() ; j++){
            if(m[nums[j]] < df)
                df = m[nums[j]];
        }
        return f+df;
  
    }
};
