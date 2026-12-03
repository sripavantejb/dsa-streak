class Solution {
public:
    bool isHappy(int n) {
        set<int>st;
        

        while(st.find(n) == st.end()){
            st.insert(n);
            int num = 0;
            while(n > 0){
                num = num + pow(n%10, 2);
                n = n /10;
            }

            n = num;

            // st.insert(num);
           
        }

        if(n == 1){
            return true;
        }

        
    return false;   
    }
};