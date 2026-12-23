class Solution {
public:
    const long long mod = 1e9 + 7;
    int numSub(string s) {

        long long ans = 0;
        long long curr = 0;

        for(int i = 0 ; i <s.size() ; i++){
            if(s[i] == '1'){
                curr++;
            }
            else{
                curr = 0;
            }
            ans += curr;
        }
        return ans % mod;
    }
};