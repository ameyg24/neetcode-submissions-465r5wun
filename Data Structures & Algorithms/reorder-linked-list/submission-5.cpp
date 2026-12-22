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
#include <iostream>
class Solution {
public:
    void reorderList(ListNode* head) {
        ListNode* slo = head;
        ListNode* fast = head->next;
        if (head->next == nullptr) return;
        while (fast != nullptr and fast->next != nullptr) {
            slo = slo->next;
            fast = fast->next->next;
        }
        ListNode* slow = slo ->next;
        slo ->next = nullptr;
        ListNode* start = nullptr;
        ListNode* re = slow;
        while (re != nullptr) {
            ListNode* tmp = re ->next;
            re->next = start;
            start = re;
            re = tmp;
        }
        slow = start;
        std::cout << slow->val;
        ListNode* res = head;
        while (slow != nullptr) {
            ListNode* tmp = res->next;
            ListNode* tmp2 = slow->next;
            res->next = slow;
            slow->next = tmp;
            res = tmp;
            slow = tmp2;
        }
        
    }
};
