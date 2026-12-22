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
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        stack<int> stk1, stk2;

        while(l1 != nullptr){
            stk1.push(l1 -> val);
            l1 = l1 -> next;
        }
        while(l2 != nullptr){
            stk2.push(l2 -> val);
            l2 = l2 -> next;
        }

        int carry = 0;
        ListNode* head = nullptr;

        while(!stk1.empty() || !stk2.empty() || carry){
            int sum = 0;

            if(!stk1.empty()){
                sum += stk1.top();
                stk1.pop();
            }
            if(!stk2.empty()){
                sum += stk2.top();
                stk2.pop();
            }

            sum += carry;
            carry = sum/10;
            ListNode* node = new ListNode(sum % 10);
            node -> next = head;
            head = node;
        }
        return head;
    }
};