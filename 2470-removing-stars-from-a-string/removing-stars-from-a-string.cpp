class Solution {
public:
    string removeStars(string s) {
        stack<int>st;

        for(auto s1 : s){
            if(s1 == '*'){
                st.pop();
            }else{
                st.push(s1);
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