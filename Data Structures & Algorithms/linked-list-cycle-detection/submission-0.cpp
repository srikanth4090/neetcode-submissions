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
    bool hasCycle(ListNode* head) {
        ListNode* s_next = head;
        ListNode* d_next = head;
        while(d_next != NULL && d_next->next != NULL)
        {
            s_next = s_next->next;
            d_next = d_next->next->next;
            if (s_next == d_next)
                return true;
        }
        return false;
    }
};
