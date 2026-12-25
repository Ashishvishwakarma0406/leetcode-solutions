class Solution {
public:
    string reverseWords(string s) {
        stack<string> st;
        int n = s.size();
        string temp="";
        for(int i=0;i<n;i++){
            if(s[i]!=' '){
                temp+=s[i];
            }else{
                if(temp!=""){
                    st.push(temp);
                }
                temp="";
            }
        }
        if(temp!=""){
            st.push(temp);
        }
        s="";
        while(!st.empty()){
            s+=st.top();
            st.pop();
            if(!st.empty()){
                s+=" ";
            }
        }
        return s;
    }
};
