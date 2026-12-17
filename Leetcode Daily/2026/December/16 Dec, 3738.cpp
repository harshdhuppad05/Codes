class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();

        vector<pair<int,int>> arr;
        int ans = 1;
        int count = 1;

        for (int i = 1; i < n; i++) {
            if (nums[i] >= nums[i-1]) {
                count++;
            }
            else {
                ans = max(ans, count);
                arr.push_back({count, i - 1});
                count = 1;
            }
        }
        if(count==n-1 || count==n)return n;
        ans = max(ans, count);
        arr.push_back({count, n - 1});

        for (int k = 0; k + 1 < arr.size(); k++) {
            int len1 = arr[k].first;
            int end = arr[k].second;
            int len2 = arr[k+1].first;
            int start = end + 2;
            if (start<n && nums[end] <= nums[start]) {
                ans = max(ans, len1 + len2);
            }
            else if (len1 > 1 && nums[end-1] <= nums[start-1]) {
                ans = max(ans, len1 + len2);
            }
            else ans=max({ans, len1+1,len2+1});
        }

        return ans;
    }
};
