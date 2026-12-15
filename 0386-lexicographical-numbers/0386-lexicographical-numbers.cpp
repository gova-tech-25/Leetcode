class Solution {
public:
    vector<int> lexicalOrder(int n) {
        vector<int>ans;

        int curr = 1;

        for(int i = 0 ; i < n ; i++){
            ans.push_back(curr);

            if(curr <= n / 10){
                curr *= 10;
            }
            else{
                while(curr % 10 == 9 || curr >=n){
                    curr /= 10;
                }
                curr++;
            }
        }
        return ans;
    }
};