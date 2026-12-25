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
        if(head -> next == NULL || head -> next -> next == NULL){
            return;
        }

        // Find middle of this linked List
        ListNode* slow = head;
        ListNode* fast = head;

        while(fast -> next != NULL && fast -> next -> next != NULL){
            slow = slow -> next;
            fast = fast -> next -> next;
        }
        ListNode* second = slow -> next;
        slow -> next = NULL;

        // Now reverse the second half including middle of linked list
        ListNode* prev = NULL;
        ListNode* curr = second;

        while(curr != NULL){
            ListNode* next = curr -> next;
            curr -> next = prev;

            prev = curr;
            curr = next;
        }

        // now just merge both the list, and one most impotant thing to remember,
        //  while merging linked list, don't forget to keep safe next pointers from both of the list, may be

        ListNode* first = head;
        second = prev;

        while(second != NULL){
            ListNode* next1 = first -> next;
            ListNode* next2 = second -> next;

            first -> next = second;
            second -> next = next1;

            first = next1;
            second = next2;
        }
    }
};