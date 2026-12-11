class Solution {
public:
    ListNode* addTwoNumbers(ListNode* l1, ListNode* l2) {

        ListNode* temp1 = l1;
        ListNode* temp2 = l2;

        int carry = 0;

        ListNode* dummynode = new ListNode(-1);
        ListNode* current = dummynode;

        while (temp1 || temp2 || carry) {

            int sum = carry;

            if (temp1) {
                sum += temp1->val;
                temp1 = temp1->next;
            }

            if (temp2) {
                sum += temp2->val;
                temp2 = temp2->next;
            }

            ListNode* newnode = new ListNode(sum % 10);

            carry = sum / 10;

            current->next = newnode;
            current = current->next;
        }

        return dummynode->next;
    }
};