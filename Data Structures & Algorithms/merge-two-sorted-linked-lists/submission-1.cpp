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
        ListNode dummy(0);
        ListNode* newcur = &dummy;

        ListNode* cur1 = list1;
        ListNode* cur2 = list2;

        while (cur1 != nullptr && cur2 != nullptr){
            if (cur1->val <= cur2->val){
                newcur->next = cur1;
                cur1 = cur1->next;
                newcur = newcur->next;
            }
            else{
                newcur->next = cur2;
                cur2 = cur2->next;
                newcur = newcur->next;
            }
        }

        if (cur1 != nullptr)
            newcur->next = cur1;
        else
            newcur->next = cur2;

        return dummy.next;

    }
};
