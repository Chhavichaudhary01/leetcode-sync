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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* prev = dummy;

        while (prev->next) {
            ListNode* cur = prev->next;

            if (cur->next && cur->val == cur->next->val) {
                int v = cur->val;

                while (cur && cur->val == v)
                    cur = cur->next;

                prev->next = cur;
            }
            else {
                prev = prev->next;
            }
        }

        return dummy->next;
    }
};
