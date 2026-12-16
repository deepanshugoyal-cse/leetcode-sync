class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>m;
        for(int i=0; i<nums.size(); i++){
            m[nums[i]]=i;
        }
        for(auto x:operations){
            int idx=m[x[0]];
            nums[idx]=x[1];
            m.erase(x[0]);
            m[x[1]]=idx;
        }
        return nums;
    }
};