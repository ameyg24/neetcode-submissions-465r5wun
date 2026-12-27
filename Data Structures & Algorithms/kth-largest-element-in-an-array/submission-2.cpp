#include <queue>
class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        std::priority_queue<int> max_heap;
        for (auto num:nums) {
            max_heap.push(num);
        }
        for (int i = 0; i < k-1; i++) {
            max_heap.pop();
        }
        return max_heap.top();
    }
};
