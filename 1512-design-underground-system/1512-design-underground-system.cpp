class UndergroundSystem {
public:
    UndergroundSystem() {}

    void checkIn(int id, string stationName, int t) {
        if (checkedIn.find(id) == checkedIn.end()) {
            checkedIn[id] = {stationName, t};
        }
    }

    void checkOut(int id, string stationName, int t) {
        if (checkedIn.find(id) != checkedIn.end()) {
            sums[{checkedIn[id].first, stationName}].first +=
                t - checkedIn[id].second;
            sums[{checkedIn[id].first, stationName}].second++;
            checkedIn.erase(id);
        }
    }

    double getAverageTime(string startStation, string endStation) {
        return sums[{startStation, endStation}].first * 1.0 /
               sums[{startStation, endStation}].second;
    }

private:
    map<pair<string, string>, pair<int, int>> sums;
    map<int, pair<string, int>> checkedIn;
};

/**
 * Your UndergroundSystem object will be instantiated and called as such:
 * UndergroundSystem* obj = new UndergroundSystem();
 * obj->checkIn(id,stationName,t);
 * obj->checkOut(id,stationName,t);
 * double param_3 = obj->getAverageTime(startStation,endStation);
 */