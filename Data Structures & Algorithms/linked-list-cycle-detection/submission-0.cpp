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
        ListNode* cur = head;

        while(cur != nullptr){
            if (cur->val == -1001) return true;
            else{
                cur->val = -1001;
                cur = cur->next;
            }
        }
        return false;
    }
};
