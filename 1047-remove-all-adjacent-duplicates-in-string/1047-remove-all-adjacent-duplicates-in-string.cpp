class Solution {
public:
    string removeDuplicates(string s) {
        int n = s.size();
        stack<char>st;
        for(int i = n - 1; i >= 0; i--){
            if(st.size() > 0 && st.top() == s[i])st.pop();
            else st.push(s[i]);
        }
        string ans ;
        while(st.size() > 0){
            ans += st.top();
            st.pop();
        }
        return ans;
    }
};