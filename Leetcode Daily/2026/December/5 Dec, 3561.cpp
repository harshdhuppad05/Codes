class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        for(auto it:s){
            if(!st.empty()){
                int diff = it-st.top();
                if(diff==1||diff==-1 ||diff==25 ||diff==-25)st.pop();
                else st.push(it);
            }
            else st.push(it);
        }
        string ans="";
        while(!st.empty()){
            ans.push_back(st.top());
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};
