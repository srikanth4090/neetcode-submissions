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
        if (list1 == NULL && list2 == NULL)
        {
            return NULL;
        }
        else if (list1 == NULL)
        {
            return list2;
        }
        else if (list2 == NULL)
        {
            return list1;
        }
        ListNode* list3 = NULL;
        ListNode* head = NULL;
        if (list1->val <= list2->val) 
        {
            head = list1;
            list1 = list1->next;
        } 
        else
        {
            head = list2;
            list2 = list2->next;
        }
        list3 = head;
        while (list1 != NULL && list2 != NULL)
        {
            if (list1->val <= list2->val) 
            {
                list3->next = list1;
                list1 = list1->next;
            } 
            else
            {
                list3->next = list2;
                list2 = list2->next;
            }
            list3 = list3->next;
        }
        list3->next = (list1 != NULL) ? list1 : list2;
        return head;
    }
};
