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

    int getLength(ListNode* head) {
        int comprimento = 0;
        ListNode* atual = head; 

        while (atual != nullptr) {
            comprimento++;
            atual = atual->next; 
        }

        return comprimento;
    }

    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {
        int i, k;
        int carry = 0;
        int sum;
        ListNode* head = new ListNode(0);
        ListNode* curr = head;

        while(l1 != nullptr || l2 != nullptr || carry != 0){

            if (l1 != nullptr) i = l1->val;
            else i = 0;
            
            if (l2 != nullptr) k = l2->val;
            else k = 0;

            sum = i + k + carry;
            carry = sum/10;

            curr->next = new ListNode(sum % 10);

            curr = curr->next;

            if(l1 != nullptr) l1 = l1->next;
            if(l2 != nullptr) l2 = l2->next;
        }
        return head->next;
    }
};
