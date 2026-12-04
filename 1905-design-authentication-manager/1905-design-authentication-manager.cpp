class AuthenticationManager {
public:
    AuthenticationManager(int timeToLive) { ttl = timeToLive; }

    void generate(string tokenId, int currentTime) {
        mp[tokenId] = currentTime;
    }

    void renew(string tokenId, int currentTime) {
        if (mp.count(tokenId) and
            (mp[tokenId] <= currentTime and mp[tokenId] + ttl > currentTime)) {
            mp[tokenId] = currentTime;
        }
    }

    int countUnexpiredTokens(int currentTime) {
        int res = 0;

        for (const auto& p : mp) {
            res += (p.second <= currentTime and p.second + ttl > currentTime)
                       ? 1
                       : 0;
        }

        return res;
    }

private:
    int ttl;
    unordered_map<string, int> mp;
};

/**
 * Your AuthenticationManager object will be instantiated and called as such:
 * AuthenticationManager* obj = new AuthenticationManager(timeToLive);
 * obj->generate(tokenId,currentTime);
 * obj->renew(tokenId,currentTime);
 * int param_3 = obj->countUnexpiredTokens(currentTime);
 */