class Solution {
public:
    void subsets(vector<int>& nums, int i, vector<int>& sub, vector<vector<int>>& subs, int n){
        //PUSHING EVERY SUBSET INTO FINEL SET
        subs.push_back(sub);
        for (int j = i; j < n; j++) {
            sub.push_back(nums[j]);
            subsets(nums,j+1,sub,subs,n);
            sub.pop_back();
        }
    }

    vector<vector<int>> subsets(vector<int>& nums) {
        vector<vector<int>> subs;
        vector<int> sub;
        subsets(nums, 0, sub, subs, nums.size());
        return subs;
    }
};