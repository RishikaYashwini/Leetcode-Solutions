class Solution {
public:
    bool isValid(string s) {
        stack<int> st;
        for(auto ch : s){
            if(ch == '(' || ch == '{' || ch == '[') st.push(ch);
            else if(ch == ')' || ch == '}' || ch == ']'){
                if (st.size() == 0) return false;
                else if((ch == ')' && st.top() == '(') || (ch == '}' && st.top() == '{') || (ch == ']' && st.top() == '[')) st.pop();
                else return false;
            }
        }
        return st.size() == 0;
    }
};