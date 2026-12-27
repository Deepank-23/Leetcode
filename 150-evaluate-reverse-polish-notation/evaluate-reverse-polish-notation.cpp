class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> st;
        int ans=0;
        for(string s : tokens){
            if(s!="+" && s!="-"&& s!="*"&& s!="/"){
                st.push(stoi(s));
            }
            else {
                int x = st.top();
                st.pop();
                int y = st.top();
                st.pop();

                if(s=="+"){
                    ans = x+y;
                    st.push(ans);
                }
                else if(s=="-"){
                    ans =-x+y;
                    st.push(ans);
                }
                else if(s=="*"){
                    ans = x*y;
                    st.push(ans);
                }
                else if(s=="/"){
                    ans = y/x;
                    st.push(ans);
                }
            }

        }
        return st.top();
    }
};