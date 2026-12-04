class ParkingSystem {
public:
    ParkingSystem(int big, int medium, int small) {
        space = {big, medium, small};
    }

    bool addCar(int carType) { return space[carType - 1]-- > 0; }

private:
    vector<int> space;
};

/**
 * Your ParkingSystem object will be instantiated and called as such:
 * ParkingSystem* obj = new ParkingSystem(big, medium, small);
 * bool param_1 = obj->addCar(carType);
 */