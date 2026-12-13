class Solution {
public:
    vector<int> asteroidCollision(vector<int>& asteroids) {
        vector<int> ans;
        int n=asteroids.size();
        // only adjecent will collid , larger one stays , so like if there are [x,y,z] -y can collid with x but not with -x, y can collid with -z but not with z and x,y,z neevr collid;
        stack<int> st;
        for (auto it : asteroids) {
            bool alive = true;
            while(!st.empty() && st.top() > 0 && it<0) {
                if(st.top() < abs(it)){
                    st.pop();
                }
                else if(st.top()==abs(it)) {
                    st.pop();
                    alive = false;
                    break;
                }
                else{
                    alive = false;
                    break;
                }
            }

            if (alive) st.push(it);
        }

        while (!st.empty()) {
            ans.push_back(st.top());
            st.pop();
        }

        reverse(ans.begin(), ans.end());
        return ans;
    }
};