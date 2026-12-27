
class Solution {
public:
    bool canAttendMeetings(vector<vector<int>>& intervals) {
        map<int,int>m;
        int r = 0;
        for(int i = 0 ; i < intervals.size();i++){
            m[intervals[i][0]]=intervals[i][1];
        }
        int prev = -1;
        for(auto it:m){
            if(prev>it.first)return false;
            prev = it.second;
        }
        if(intervals.size()>1&&intervals[0][0]==intervals[1][0])return false;
        return true;
    }
};