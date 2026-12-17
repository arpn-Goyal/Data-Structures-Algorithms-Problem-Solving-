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
    bool isPalindrome(ListNode* head) {
        stack<int> values;
        ListNode* current = head;

        // Push all node values onto the stack.
        while (current != nullptr) {
            values.push(current->val);
            current = current->next;
        }

        current = head;

        // Compare nodes with values in reverse order.
        while (current != nullptr) {
            if (current->val != values.top()) {
                return false;
            }

            values.pop();
            current = current->next;
        }

        return true;
    }
};