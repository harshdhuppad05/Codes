class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        vector<int>ans(nums);
        int n = nums.size();
        unordered_map<int, int>mp;
        for(int i=0;i<n;i++){
            mp[nums[i]] = i;
        }
        for(auto it:operations){
            int key = it[0], replace = it[1];
            ans[mp[key]] = replace;
            int temp = mp[key];
            mp.erase(key);
            mp[replace]=temp;
        }
        return ans;
    }
};
