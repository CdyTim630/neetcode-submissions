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
    void reorderList(ListNode* head) {
        int n = 0;
        ListNode* cur = head;
        while (cur != nullptr){
            n++;
            cur = cur->next;
        }

        int l = (n + 1) / 2;

        cur = head;
        
        //  cut to 2 list

        ListNode* head2 = nullptr;
        ListNode* prev = nullptr;
        while(l--){
            prev = cur;
            cur = cur->next;
        }
        prev->next = nullptr;

        head2 = cur;

        // reverse 2nd list

        prev = nullptr;
        cur = head2;

        while (cur != nullptr){
            ListNode* next = cur->next;
            cur->next = prev;
            prev = cur;
            cur = next;
        }

        head2 = prev;
        cur = head2;
        ListNode* curh = head;

        //connect 2 list
        while (cur != nullptr && curh != nullptr){
            ListNode* temp1 = curh->next;
            ListNode* temp2 = cur->next;
            curh->next = cur;
            cur->next = temp1;
            curh = temp1;
            cur = temp2;
        }
    }
};
