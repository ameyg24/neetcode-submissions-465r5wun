/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/
#include <unordered_map>
#include <unordered_set>
#include <stack>
#include <iostream>
class Solution {
public:
    Node* cloneGraph(Node* node) {
        if (node == nullptr) return nullptr;
        std::unordered_map<Node*, Node*> mapping;
        std::unordered_map<Node*, Node*> reverse;
        std::stack<Node*> stk;
        Node* tmp = new Node();
        stk.push(tmp);
        mapping[tmp] = node;
        reverse[node] = tmp;
        while (!stk.empty()) {
            auto nd = stk.top();
            stk.pop();
            for (auto nei: mapping[nd]->neighbors) {
                if (!reverse.contains(nei)) {
                    Node* tmp = new Node();
                    mapping[tmp] = nei;
                    stk.push(tmp);
                    reverse[nei] = tmp;
                }
            }
        }
        std::cout << mapping.size();
        int count= 0;
        for (auto [old, news]: mapping) {
            old->val = news->val;
            for (auto nei: news->neighbors) {
                old->neighbors.push_back(reverse[nei]);
            }
        }
        return tmp;
    }
};
