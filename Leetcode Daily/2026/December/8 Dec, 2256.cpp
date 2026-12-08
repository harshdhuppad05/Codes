class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<long>pref(n+1,0);
        for(int i=1;i<=n;i++){
            pref[i]= pref[i-1]+(long)nums[i-1];
        }
        int ans = INT_MAX;
        int fin=0;
        for(int i=1;i<n;i++){ 
            int p = pref[i]/(i);
            cout<<p;
            int q = (pref[n]-pref[i])/(n-i);
            cout<<" "<<q<<endl;
            int res = abs(p-q);
            if(res == 0)return i-1;
            if(ans>res){
                ans=res;
                fin = i-1;
            }
        }
        if(pref[n]/n<ans)return n-1;
        return fin;
    }
};
