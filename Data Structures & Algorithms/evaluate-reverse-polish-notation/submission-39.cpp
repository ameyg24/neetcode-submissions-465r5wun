#include <stack>
#include <string>
using namespace std;
class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        std::stack<std::string> stack;
        for (std::string t: tokens) {
            if (t == "+") {
                int first = std::stoi(stack.top());
                stack.pop();
                int second = std::stoi(stack.top());
                stack.pop();
                int tmp = first + second;
                stack.push(std::to_string(tmp));
            } else if (t == "-") {
                int first = std::stoi(stack.top());
                stack.pop();
                int second = std::stoi(stack.top());
                stack.pop();
                int tmp = second - first;
                stack.push(std::to_string(tmp));
            } else if (t == "*") {
                int first = std::stoi(stack.top());
                stack.pop();
                int second = std::stoi(stack.top());
                stack.pop();
                int tmp = first * second;
                stack.push(std::to_string(tmp));
            } else if (t == "/") {
                int first = std::stoi(stack.top());
                stack.pop();
                int second = std::stoi(stack.top());
                stack.pop();
                int tmp = second / first;
                stack.push(std::to_string(tmp));
            } else {
                stack.push(t);
            }
        }
        int res = std::stoi(stack.top());
        return res;
    }
};
