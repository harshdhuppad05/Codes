class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string ans="";
        for(string it:words){
            ans+=it;
            if(ans == s)return true;
        }
        return false;
    }
};
