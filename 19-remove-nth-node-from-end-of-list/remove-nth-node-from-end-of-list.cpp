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
        ListNode *ptr = head;
        int length = 0;
        while(ptr != nullptr){
            length++;
            ptr = ptr->next;
        }
        if(length == n){
            ListNode* newHead = head->next;
            return newHead;
        }

        ListNode dummy(0);
        dummy.next = head;

        ListNode* previous = &dummy;
        int steps = length - n;
        // Move to node before deletion target.
        for (int index = 0; index < steps; index++) {
            previous = previous->next;
        }
        
        // Bypass deletion target.
        previous->next = previous->next->next;
        return dummy.next;
    }
};