class Solution {
public:
    int bulbSwitch(int n) {
        if(n==1||n==0)return n;
        int count=1;
        for(int i=2;i*i<=n;i++){
            count++;
        }
        return count;
    }
};
