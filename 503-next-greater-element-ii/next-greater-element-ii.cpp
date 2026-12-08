class Solution {
public:
    vector<int> nextGreaterElements(vector<int>& nums) {
        int n = nums.size();
        stack<int> st;
        vector<int> v(n, -1);
        for(int i = 2*n-1; i>=0; i--) {
            int idx = i % n; //for circular way
            while(!st.empty() && st.top()<=nums[idx]){
                st.pop();
            }
            if(st.empty()){
                v[idx]=-1;
            }else{
                v[idx] = st.top();
            }
            st.push(nums[idx]);
        }
        return v;
    }
};