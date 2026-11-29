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
        ListNode* newlist = nullptr;

        ListNode* cur1 = list1;
        ListNode* cur2 = list2;

        ListNode* newcur = nullptr;
        

        while (cur1 != nullptr && cur2 != nullptr){
            if (cur1->val <= cur2->val){
                if (newlist == nullptr){
                    newlist = cur1;
                    newcur = newlist;
                    cur1 = cur1->next;
                    continue;
                }
                newcur->next = cur1;
                cur1 = cur1->next;
                newcur = newcur->next;

            }
            else{
                if (newlist == nullptr){
                    newlist = cur2;
                    newcur = newlist;
                    cur2 = cur2->next;

                    continue;
                }
                newcur->next = cur2;
                cur2 = cur2->next;
                newcur = newcur->next;
            }
        }

        if (newlist == nullptr) {
            return cur1 != nullptr ? cur1 : cur2;
        }

        if (cur1 != nullptr) newcur->next = cur1;
        else if (cur2 != nullptr) newcur->next = cur2;

        return newlist;
        
    }
};
