
class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {

        unordered_map<int,int> m;

        ListNode* current = head;
        ListNode* prev = nullptr;

        while(current != nullptr) {

            if(m.find(current->val) != m.end()) {

                prev->next = current->next;

                delete current;

                current = prev->next;
            }
            else {

                m[current->val]++;

                prev = current;
                current = current->next;
            }
        }

        return head;
    }
};
