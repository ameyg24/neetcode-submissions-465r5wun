#include <queue>
#include <functional>
class MedianFinder {
private:
    std::priority_queue<int> left;
    std::priority_queue<int, std::vector<int>, std::greater<int>> right;
public:
    MedianFinder() {
    }
    
    void addNum(int num) {
        if (left.size() and right.size()) {
            if (num <= left.top()) {
                left.push(num);
            } else {
                right.push(num);
            }
        } else {
            left.push(num);
        }
        while (left.size() > 1 + right.size()) {
            auto tmp = left.top();
            left.pop();
            right.push(tmp);
        }
        while (right.size() > left.size()) {
            auto tmp = right.top();
            right.pop();
            left.push(tmp);  
        }
    }
    
    double findMedian() {
        if ((left.size() + right.size())%2 == 0) {
            double res = (left.top() + right.top())/2.0;
            return res;
        } else {
            return static_cast<double>(left.top());
        }
    }
};
