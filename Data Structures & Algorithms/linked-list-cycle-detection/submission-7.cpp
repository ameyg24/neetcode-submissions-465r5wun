/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
#include <unordered_set>
class Solution {
public:
    bool hasCycle(ListNode* head) {
        ListNode* first = head;
        ListNode* second = head;
        // std::unordered_set<ListNode*> seen;
        while (second != nullptr and second->next != nullptr) {
            first = first->next;
            second = second->next->next;
            if (first == second) {
                return true;
            }
            // seen.insert(first);
            // first = first->next;
        }
        return false;
    }
};
