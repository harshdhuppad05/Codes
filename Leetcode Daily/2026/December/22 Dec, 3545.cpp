class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int>arr(26,0);
        for(int i=0;i<s.size();i++){
            arr[s[i]-'a']++;
        }
        sort(arr.begin(),arr.end(),greater<int>());
        int total = accumulate(arr.begin(),arr.end(),0);
        for(int i=0;i<k;i++){
            total-=arr[i];
        }
        return total;
    }
};
