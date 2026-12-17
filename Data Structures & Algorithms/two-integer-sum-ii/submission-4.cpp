#include <algorithm>
using namespace std;
class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        std::sort(numbers.begin(), numbers.end());
        int left{};
        // auto right{numbers.size()-1};
        int right = numbers.size() - 1;
        while (left < right) {
            if (numbers[left] + numbers[right] > target) {
                right--;
            } else if (numbers[left] + numbers[right] < target) {
                left++;
            } else return {left + 1, right + 1};
        }
        return {};
    }
};
