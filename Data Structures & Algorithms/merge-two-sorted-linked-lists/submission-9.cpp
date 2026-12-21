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

class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode res(-1);
        ListNode* start = &res;
        // res->next = start;
        while (list1 != nullptr && list2 != nullptr) {
            int l1 = list1->val;
            int l2 = list2->val;
            if (l1 < l2) {
                start->next = list1;
                list1 = list1->next;
                start = start->next;
            } else {
                start->next = list2;
                list2 = list2->next;
                start = start->next;
            }
        }
        if (list1 != nullptr) {
            start->next = list1;
        }
        if (list2 != nullptr) {
            start->next = list2;
        }
        return res.next;
    }
};
