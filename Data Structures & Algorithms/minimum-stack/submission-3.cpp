#include <stack>
using namespace std;
class MinStack {
private:
    std::stack<int> values;
    std::stack<int> mins;
public:
    MinStack() = default;
    
    void push(int val) {
        values.push(val);
        if (!mins.size() || mins.top() > val) {
            mins.push(val);
        } else {
            mins.push(mins.top());
        }
    }
    
    void pop() {
        values.pop();
        mins.pop();
    }
    
    int top() {
        return values.top();
    }
    
    int getMin() {
        return mins.top();
    }
};
