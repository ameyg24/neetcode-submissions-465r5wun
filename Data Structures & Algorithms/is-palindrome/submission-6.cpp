class Solution {
public:
    bool isPalindrome(string s) {
        int left{};
        int right(s.size()-1);

        while (left < right) {
            if (isalnum(s[left]) && isalnum(s[right])) {
                if (tolower(s[left]) != tolower(s[right])) {
                    return false;
                }
                left++;
                right--;
            } else if(!isalnum(s[left])) {
                left++;
            } else {
                right--;
            }
        }
        return true;
    }
};
