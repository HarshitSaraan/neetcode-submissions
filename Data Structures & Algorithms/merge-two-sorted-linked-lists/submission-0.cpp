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
        ListNode* l3 = new ListNode();
        ListNode* h3 = l3;
        while(list1 != nullptr && list2 != nullptr){
            if(list1->val <= list2->val){
                h3->next = new ListNode(list1->val);
                list1 = list1->next;
            }else{
                h3->next = new ListNode(list2->val);
                list2 = list2->next;
            }
            h3 = h3->next;
        }


        while(list1 != nullptr){
            h3->next = new ListNode(list1->val);
            list1 = list1->next;
            h3 = h3->next;
        }
        while(list2 != nullptr){
            h3->next = new ListNode(list2->val);
            list2 = list2->next;
            h3 = h3->next;
        }

        return l3->next;

    }
};
