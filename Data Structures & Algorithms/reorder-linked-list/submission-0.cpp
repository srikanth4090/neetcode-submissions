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
    void reorderList(ListNode* head) 
    {
        ListNode* tail = head;
        vector<ListNode*> nodelist;
        while (tail != nullptr)
        {
            nodelist.push_back(tail);
            tail = tail->next;
        }
        int n = nodelist.size();
        int i = 0, j = n-1;
        while (i<j)
        {
            nodelist[i]->next = nodelist[j];
            nodelist[j]->next = nodelist[i+1];
            i++;
            j--;
        }
        if (n%2 == 0)
            nodelist[j+1]->next = nullptr;
        else
            nodelist[i]->next = nullptr;
    }
};
