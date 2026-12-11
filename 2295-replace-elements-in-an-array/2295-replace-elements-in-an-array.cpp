class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& opr) {
        
        unordered_map<int,int> mp;

        for(int i=0;i<nums.size();i++){
            mp[nums[i]]=i;
        }


        for(int i=0;i<opr.size();i++){
            int idx=mp[opr[i][0]];

            nums[idx]=opr[i][1];

            mp.erase(opr[i][0]);
            mp[opr[i][1]]=idx;
        }

        return nums;
    }
};