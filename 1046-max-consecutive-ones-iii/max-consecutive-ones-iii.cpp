class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int n=nums.size();
        int l=0,r=0;
        int a=0;
        int m=0;
        for(int r=0;r<n;r++){
            if(nums[r]==0){
                a++;
            }
            while(a>k){
                if(nums[l]==0){
                    a--;
                }
                l++;
            }
            m=max(m,r-l+1);
        }
        return m;

    }
};