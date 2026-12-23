class Solution {
public:
    bool isIsomorphic(string s, string t) {

        unordered_map<char, char>mpp1, mpp2;
        int n = s.size();
        int m = t.size();
        if(n != m){
            return false;
        }else{
                for(int i=0; i<n; i++){
                    if(mpp1.find(s[i]) != mpp1.end()){
                        if(t[i] != mpp1[s[i]]){
                            return false;
                        }
                    }else if(mpp2.find(t[i]) != mpp2.end()){
                        if(s[i] != mpp2[t[i]]){
                            return false;
                        }
                    }
                    mpp1[s[i]] = t[i];
                    mpp2[t[i]] = s[i];
                }
            return true;
           }
    }
};