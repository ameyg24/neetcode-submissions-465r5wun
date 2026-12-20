class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int rows = matrix.size();
        int cols = matrix[0].size();

        int l = 0;
        int r = rows - 1;
        int mid = 0;
        while (l <= r) {
            mid = (l + r)/2;
            if (target >= matrix[mid][0]) {
                l = mid + 1;
            } else {
                r = mid - 1;
            }
        }
        mid = r;
        if (r < 0) return false;
        if (matrix[mid][cols-1] < target) {
            return false;
        }
        if (matrix[mid][0] > target) {
            mid -= 1;
        }
        l = 0;
        r = cols-1;
        int m = 0;
        while (l <= r) {
            m = (l+r)/2;
            if (target > matrix[mid][m]) {
                l = m + 1;
            } else if (target < matrix[mid][m]) {
                r = m - 1;
            } else {
                return true;
            }
        }
        return false;
    }
};
