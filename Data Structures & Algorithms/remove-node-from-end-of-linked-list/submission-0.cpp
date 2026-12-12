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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        if(!head) return NULL;

        int len=0;
        ListNode* t = head;
        while(t){
            t=t->next;
            len++;
        }

        if(len == n)
            return head->next;

        int m = len - n;

        t=head;
        for(int i=1; i<m; i++)
            t=t->next;

        ListNode* target = t->next;

        t->next = target->next;

        return head;

    }
};
