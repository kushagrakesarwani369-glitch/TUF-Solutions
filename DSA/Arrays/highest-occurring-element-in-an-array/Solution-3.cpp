class Solution{
public:
    int mostFrequentElement(vector<int>& nums) {
        map<int,int>m;
        for(int i = 0 ; i < nums.size() ; i++){
            m[nums[i]]++;
        }
        int f = -50000;
        int k;
        sort(nums.begin() , nums.end());
        for(int j = 0 ; j < nums.size() ; j++){
            if(m[nums[j]]>f){
                f = m[nums[j]];
                k = nums[j];
            }
        }
        return k;
    }   
};