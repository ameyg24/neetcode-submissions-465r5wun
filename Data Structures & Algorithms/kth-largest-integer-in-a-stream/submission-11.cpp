#include <queue>
#include <functional>
class KthLargest {
private:
    int k_;
    std::priority_queue<int, std::vector<int>, std::greater<int>> min_heap;
public:
    KthLargest(int k, vector<int>& nums) {
        k_ = k;
        for (auto num: nums) {
            min_heap.push(num);
        }
        while (min_heap.size() > k) {
            min_heap.pop();
        }
    }
    
    int add(int val) {
        min_heap.push(val);
        // std::vector<int> tmp;
        // while (min_heap.size() > k_) {
        //     min_heap.pop();
        // }
        // for (auto num: tmp) {
        //     min_heap.push(num);
        // }
        if (min_heap.size() > k_) {
            min_heap.pop();
        }

        return min_heap.top();
    }
};
