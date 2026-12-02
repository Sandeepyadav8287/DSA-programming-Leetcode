class Solution {
public:
    string removeDuplicates(string s) {
        stack<char>st;

        for(int i= 0;i< s.length();i++){
            char ch = s[i];
            if(st.empty()){
                st.push(ch);
            }else{
                if(!st.empty()){
                    char topch = st.top();
                    if(ch == topch){
                        st.pop();
                    }
                    else{
                        st.push(ch);
                    }
                }
            }
        }
        string ans;
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }

        reverse(ans.begin(), ans.end());
        return ans;

    }
};