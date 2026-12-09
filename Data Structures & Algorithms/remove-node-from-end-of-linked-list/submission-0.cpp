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
        ListNode* fast = head;
        ListNode* slow = head;

        while(fast && n > 0) {
            fast = fast->next;
            n = n - 1;
        }

        ListNode* prev = nullptr;
        while(fast) {
            prev = slow;
            slow = slow->next;
            fast = fast->next;
        }

        if (prev) {
            prev->next = slow->next;
        } else {
            head = slow->next;
        }

        return head;
    }
};
