 string resultingString(string s) {
        int n = s.size();
        stack<char> st;
        for(int i=0; i<n; i++){
            if(st.empty()){
                st.push(s[i]);
            }else{
                char top = st.top();
                int diff = abs(s[i]-top);
                if(diff==1 || diff == 25){
                    st.pop();
                }else{
                    st.push(s[i]);
                }
            }
        }
        string res;
        while(!st.empty()){
            res+=st.top();
            st.pop();
        }
        reverse(res.begin(), res.end());
        return res;
    }