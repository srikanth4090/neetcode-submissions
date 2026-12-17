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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) 
    {
        int sum = 0, carry = 0;
        ListNode* templ1 = l1, *templ2 = l2, *newhead = NULL, *last = NULL;
        while (templ1 && templ2)
        {
            sum = templ1->val + templ2->val + carry;
            carry = sum/10;
            if (newhead == NULL)
            {
                newhead = new ListNode(sum%10);
                last = newhead;
            }
            else
            {
                last->next = new ListNode(sum%10);
                last = last->next;
            }
            templ1 = templ1->next;
            templ2 = templ2->next;
        }
        while (templ1 || templ2)
        {
            if (templ1)
            {
                sum = templ1->val + carry;
                templ1 = templ1->next;
            }
            else if (templ2)
            {
                sum = templ2->val + carry;
                templ2 = templ2->next;
            }
            carry = sum/10;
            last->next = new ListNode(sum%10);
            last = last->next;            
        }
        if (carry != 0)
        {
            last->next = new ListNode(carry);
            last->next->next = NULL;
        }
        else
        {
            last->next = NULL;
        }
        return newhead;
    }
};
