#include <deque>
#include <iostream>
class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        std::deque<int> back;
        for (int i = 0; i < k; i++) {
            while (back.size() && nums[i] > nums[back.back()]) {
                back.pop_back();
            }
            back.push_back(i);
        }
        for (auto num: back) {
            std::cout << num << " ";
        }
        std::cout << "\n";
        std::vector<int> res;
        res.push_back(nums[back.front()]);
        for (size_t i = k; i < nums.size(); i++) {
            while (back.size() && nums[i] > nums[back.back()]) {
                back.pop_back();
            }
            back.push_back(i);
            // for (auto num: back) {
            //     std::cout << num << " ";
            // }
            // std::cout << "\n";
            while (back.front() < i - k + 1) {
                back.pop_front();
            }
            res.push_back(nums[back.front()]);
        }
        return res;
    }
};
