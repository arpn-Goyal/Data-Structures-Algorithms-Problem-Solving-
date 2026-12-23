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
    ListNode* swapPairs(ListNode* head) {
        ListNode* dummy = new ListNode(0);
        dummy -> next = head;

        ListNode* prev = dummy;

        while(prev->next != nullptr && prev->next->next != nullptr){
            // At Each interation, First* will point to first node of pair
            ListNode* first = prev -> next;
            // At Each interation, Second* will point to Second node of pair
            ListNode* second = prev -> next -> next;
            // After swapping 
            first -> next = second -> next;
            second -> next = first;
            prev -> next = second;

            // To keep uper logic work for every pair, after swapping we must put prev at just before new pair, or next new pair
            prev = first;
        }

        ListNode* result = dummy->next;
        delete dummy;

        return result;

    }
};