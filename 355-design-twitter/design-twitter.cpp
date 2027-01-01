class Twitter {
public:
unordered_map<int, vector<pair<int, int>>> tweets;
//tweet[userid]={time,tweetid};
unordered_map<int, unordered_set<int>> following;
//following[userid]={userid1, uid2, ...}
int timestamp = 0;
    Twitter() {
        
    }
    
    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({timestamp++, tweetId});
    }
    
    vector<int> getNewsFeed(int userId) {
        priority_queue<tuple<int, int, int>> pq;
        // Include user's own tweets
        following[userId].insert(userId);

        for (int followee : following[userId]) {
            if (!tweets[followee].empty()) {
                int index = tweets[followee].size() - 1;

                pq.push({
                    tweets[followee][index].first,
                    followee,
                    index
                });
            }
        }

        vector<int> feed;

        while (!pq.empty() && feed.size() < 10) {
            auto [time, user, index] = pq.top();
            pq.pop();

            feed.push_back(tweets[user][index].second);
            if (index > 0) {
                int prev = index - 1;

                pq.push({
                    tweets[user][prev].first,
                    user,
                    prev
                });
            }
        }

        return feed;
    }
    
    void follow(int followerId, int followeeId) {
        if (followerId != followeeId) {
            following[followerId].insert(followeeId);
        }
    }
    
    void unfollow(int followerId, int followeeId) {
        following[followerId].erase(followeeId);
    }
};

/**
 * Your Twitter object will be instantiated and called as such:
 * Twitter* obj = new Twitter();
 * obj->postTweet(userId,tweetId);
 * vector<int> param_2 = obj->getNewsFeed(userId);
 * obj->follow(followerId,followeeId);
 * obj->unfollow(followerId,followeeId);
 */