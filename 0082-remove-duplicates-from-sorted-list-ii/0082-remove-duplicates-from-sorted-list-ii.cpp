
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {

        ListNode* dummy = new ListNode(0);
        dummy->next = head;

        ListNode* current = head;
        ListNode* prev = dummy;

        while (current != nullptr) {

            if (current->next != nullptr &&
                current->val == current->next->val) {

                while (current->next != nullptr &&
                       current->val == current->next->val) {
                    current = current->next;
                }

                prev->next = current->next;
                current = current->next;
            }
            else {
                prev = current;
                current = current->next;
            }
        }

        return dummy->next;
    }
};
