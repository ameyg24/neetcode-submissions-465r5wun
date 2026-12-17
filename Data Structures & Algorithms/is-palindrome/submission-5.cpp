class Solution {
public:
    bool isPalindrome(string s) {
        string newstr{};
        string reverse{};
        for (char c: s) {
            if (isalnum(c)) {
                newstr += tolower(c);
                reverse = static_cast<char>(tolower(c)) + reverse;
            }
        }
        return newstr == reverse;
        // return (newstr == string(newstr.rbegin(), newstr.rend()));
    }
};
