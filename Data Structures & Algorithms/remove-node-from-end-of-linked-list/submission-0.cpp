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
        int N = 0;
        ListNode* cur = head;
        while (cur != nullptr){
            N++;
            cur = cur->next;
        }

        int t = N - n;

        if (t == 0){
            head = head->next;
            return head;
        }

        cur = head;

        ListNode* prev = nullptr;

        while (t--){
            prev = cur;
            cur = cur->next;
        }

        prev->next = cur->next;
        return head;
    }
};
