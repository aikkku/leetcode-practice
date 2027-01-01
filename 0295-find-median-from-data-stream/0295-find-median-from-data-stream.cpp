#include <queue>
class MedianFinder {
public:
    MedianFinder() {}

    void addNum(int num) {
        small.push(num);

        if (!big.empty() and big.top() < small.top()) {
            big.push(small.top());
            small.pop();
        }

        while (big.size() > small.size() + 1) {
            small.push(big.top());
            big.pop();
        }

        while (big.size() + 1 < small.size()) {
            big.push(small.top());
            small.pop();
        }
    }

    double findMedian() {
        if (big.size() > small.size())
            return big.top();
        else if (big.size() < small.size())
            return small.top();
        else
            return (big.top() + small.top()) / 2.0;
    }

private:
    priority_queue<int, vector<int>, less<int>> small;
    priority_queue<int, vector<int>, greater<int>> big;
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */