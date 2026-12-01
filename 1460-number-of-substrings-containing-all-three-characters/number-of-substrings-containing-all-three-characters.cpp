class Solution {
public:
    int numberOfSubstrings(string s) {
        int n=s.size(),l=0;
        if(n<3){
            return 0;
        }
        vector<int> f(3,0);
        long long ans=0;
        for(int r=0;r<n;r++){
            f[s[r]-'a']++;
            while(f[0]>0 && f[1]>0 && f[2]>0){
                ans+=n-r;
                f[s[l]-'a']--;
                l++;
            }
        }
        return ans;
    }
};