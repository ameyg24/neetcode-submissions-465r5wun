#include <queue>
#include <unordered_map>
#include <unordered_set>
#include <utility>
class Twitter {
private:
    int time = 1;
    std::unordered_map<int, int> time_tweet_map; // time -> tweetid
    std::unordered_map<int, std::priority_queue<int>> user_tweet_map; // userid->[time1, time2, ...]
    std::unordered_map<int, std::unordered_set<int>> followers;
public:
    Twitter() {
    }
    
    void postTweet(int userId, int tweetId) {
        user_tweet_map[userId].push(time);
        time_tweet_map[time] = tweetId;
        time++;
        followers[userId].insert(userId);
    }
    
    vector<int> getNewsFeed(int userId) {
        int following_count = followers[userId].size();
        std::priority_queue<std::pair<int, int>> maxheap; 
        std::unordered_map<int, std::priority_queue<int>> u_t_map = user_tweet_map;
        for (auto following: followers[userId]) {
            maxheap.push({u_t_map[following].top(), following});
            u_t_map[following].pop();
        }
        std::vector<int> res;
        for (int i = 0; i < 10; i++) {
            if (maxheap.empty()) {
                break;
            }
            auto [t, following] = maxheap.top();
            maxheap.pop();
            res.push_back(time_tweet_map[t]);
            if (!u_t_map[following].empty()) {
                maxheap.push({u_t_map[following].top(), following});
                u_t_map[following].pop();
            }
        }
        return res;
    }
    
    void follow(int followerId, int followeeId) {
        followers[followerId].insert(followeeId);
    }
    
    void unfollow(int followerId, int followeeId) {
        if (!followers.contains(followerId) || !followers[followerId].contains(followeeId)) {
            return;
        }
        followers[followerId].erase(followeeId);
    }
};

// [4,2,1] [9,3,0] [10,5]
