class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long ans =100000;;
        sort(nums.begin(), nums.end());
        int n = nums.size();
        long long a = abs((long long)nums[0]*(long long)nums.back());
        long long b = abs((long long)nums[0]*(long long)nums[1]);
        long long c = abs((long long)nums[n-1]*(long long)nums[n-2]);
        return ans*max(a,max(b,c));
    }
};
