class UndergroundSystem {
public:
    UndergroundSystem() {}

    void checkIn(int id, string stationName, int t) {
        if (user.find(id) != user.end() and user[id].second != -1) {
            return;
        } else {
            user[id] = {stationName, t};
        }
    }

    void checkOut(int id, string stationName, int t) {
        if (user.find(id) == user.end() or user[id].second == -1) {
            return;
        } else {
            if (avg.find({user[id].first, stationName}) == avg.end()) {
                avg[{user[id].first, stationName}] = {t - user[id].second, 1};
            } else {
                avg[{user[id].first, stationName}].first +=
                    (t - user[id].second -
                     avg[{user[id].first, stationName}].first) *
                    1.0 /
                    ((avg[{user[id].first, stationName}].second + 1) * 1.0);
                avg[{user[id].first, stationName}].second++;
            }
            user[id].second = -1;
        }
    }

    double getAverageTime(string startStation, string endStation) {
        return avg[{startStation, endStation}].first;
    }

private:
    map<pair<string, string>, pair<double, int>> avg;
    map<int, pair<string, int>> user;
};

/**
 * Your UndergroundSystem object will be instantiated and called as such:
 * UndergroundSystem* obj = new UndergroundSystem();
 * obj->checkIn(id,stationName,t);
 * obj->checkOut(id,stationName,t);
 * double param_3 = obj->getAverageTime(startStation,endStation);
 */