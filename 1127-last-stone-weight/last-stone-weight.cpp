class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        priority_queue<int> pq(stones.begin(), stones.end());
        while(pq.size()>1){
            int y=pq.top();
            pq.pop();
            int x=pq.top();
            pq.pop();
            if(x!=y){
                pq.push(y-x);
            }
        }
        return pq.empty() ? 0 : pq.top();
        //push stone in pq ,it automaitcally sorts it , pick top tow and smash , if remain return it else 0
    }
};