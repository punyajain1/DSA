class Solution {
public:
    int maxScore(vector<int>& cardPoints, int k) {
        int sum=0,msum=0,r=cardPoints.size()-1;
        for(int i=0;i<k;i++){
            sum+=cardPoints[i];
        }
        msum=sum;
        for(int i=k-1;i>=0;i--){
            sum=sum-cardPoints[i]+cardPoints[r];
            cout<<sum<<endl;
            msum=max(sum,msum);
            r--;
        }
        return msum;
        //basically we selected the window and after selecting k window from start we reduce size from end of window and added from the left of array to the sum so that we keep situation of ques in mind, only take from start or end
    }
};