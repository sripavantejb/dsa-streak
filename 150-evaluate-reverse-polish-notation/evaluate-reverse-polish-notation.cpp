class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int>st;
        int num1 = 0;
        int num2 = 0;
        for(int i=0; i<tokens.size(); i++){
            if(tokens[i] == "+" || tokens[i] == "-" || tokens[i] == "/" || tokens[i] == "*"){
                        num2 = st.top();
                        st.pop();
                        num1 = st.top();
                        st.pop();

                if(tokens[i] == "+"){
                    st.push(num1+num2);
                }else if (tokens[i] == "-"){
                    st.push(num1-num2);
                }
                else if(tokens[i] == "*"){
                    st.push(num1*num2);
                }else{
                    st.push(num1/num2);
                }

            }else{
                st.push(stoi(tokens[i]));
            }
        }
        return st.top();
        
    }
};