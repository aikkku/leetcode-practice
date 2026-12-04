class FoodRatings {
public:
    FoodRatings(vector<string>& foods, vector<string>& cuisines,
                vector<int>& ratings) {
        for (int i = 0; i < foods.size(); i++) {
            mp[cuisines[i]].insert({-ratings[i], foods[i]});
            ftoc[foods[i]] = cuisines[i];
            ftor[foods[i]] = ratings[i];
        }
    }

    void changeRating(string food, int newRating) {
        mp[ftoc[food]].erase({-ftor[food], food});
        mp[ftoc[food]].insert({-newRating, food});
        ftor[food] = newRating;
    }

    string highestRated(string cuisine) { return mp[cuisine].begin()->second; }

private:
    unordered_map<string, set<pair<int, string>>> mp;
    unordered_map<string, string> ftoc;
    unordered_map<string, int> ftor;
};

/**
 * Your FoodRatings object will be instantiated and called as such:
 * FoodRatings* obj = new FoodRatings(foods, cuisines, ratings);
 * obj->changeRating(food,newRating);
 * string param_2 = obj->highestRated(cuisine);
 */