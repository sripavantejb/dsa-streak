class Solution {
public:
    int romanToInt(string s) {
        map<char, int>mpp;
        mpp['I'] = 1;
        mpp['V'] = 5;
        mpp['X'] = 10;
        mpp['L'] = 50;
        mpp['C'] = 100;
        mpp['D'] = 500;
        mpp['M'] = 1000;

        int sum = 0;
        int prev = 0;
        for(int i=0; i<s.size(); i++){
            int curr = s[i];
            // auto it = mpp.find(curr) != mpp.end();
            if(mpp[curr] > mpp[prev]){
                sum -= mpp[prev];
                sum += mpp[curr] - mpp[prev];
                
            }else{
                 sum = sum + mpp[curr];
            }
            prev = curr;

        }

    return sum;
        
    }
};