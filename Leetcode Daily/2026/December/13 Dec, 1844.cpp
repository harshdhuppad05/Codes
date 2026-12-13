class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        for(int i=1;i<s.size();i+=2){
            ans.push_back(s[i-1]);
            ans.push_back(s[i-1]+s[i]-'0');
        }
        if(s.size()%2==1)ans.push_back(s[s.size()-1]);
        return ans;
    }
};
