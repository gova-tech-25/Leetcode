class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int>pq;
        for(int num : stones){
            pq.push(num);
        }
        while(pq.size() > 1){
            int p = pq.top();
            pq.pop();
            int q = pq.top();
            pq.pop();
            
            if(p != q){
                pq.push(p - q);
            }
            else{
                pq.push(0);
            }
        }
        return pq.top();
    }
};