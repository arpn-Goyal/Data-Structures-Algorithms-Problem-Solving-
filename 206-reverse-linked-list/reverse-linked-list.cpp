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
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;
        ListNode* temp = nullptr;
        while(curr != nullptr){
            // First preserve current Node's next pointer which will have all other nodes
                temp = curr->next;
                // Move current's next pointer to its previous node
                curr->next = prev;
                // now move previous node to right next node, which is named as current
                prev = curr;
                // And now move current node to just right next node, which we stored at first step
                curr = temp;
        }
        return prev;
    }
};