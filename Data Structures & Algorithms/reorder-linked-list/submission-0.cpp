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
        if (head == nullptr || head->next == nullptr || head->next->next == nullptr) {
            return;
        }

        ListNode* temp = head;
        while (temp->next->next != nullptr) {
            temp = temp->next;
        }

        temp->next->next = head->next;
        head->next = temp->next;
        temp->next = nullptr;
        reorderList(head->next->next);
    }
};
