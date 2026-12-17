class Solution {
public:
    bool canJump(vector<int>& nums) {
        //we will check arry from where we can reach end,we treverse it by using a verialbe a which will keep count of farthest we can go , there can be multiple as we use greedy for this 
        int a = nums.size()-1;
        // for (int i = 0; i < nums.size(); i++) {
        //     if (i>a){// if farthest goes behind current index
        //         return false;
        //     }
        //     a = max(a, i + nums[i]);
        //     if(a>=nums.size()-1) return true;
        // }
 
        // return true;
        int i=nums.size()-2;
        while(i>=0){
            if(nums[i]+i>=a){
                a=i;
            }
            i--;
        }
        return a == 0;

    }
};