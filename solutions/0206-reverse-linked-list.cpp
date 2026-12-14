class Solution {
public:
    ListNode* reverseList(ListNode* head) {
        int val;
        ListNode* next;
        ListNode* r = nullptr;
        ListNode* current=head;
        if(head == nullptr) return head;
        while(current != nullptr){
            ListNode* newNode = new ListNode(current->val);
            newNode->next = r;
            r = newNode;
            current = current->next;

        }
        return r;
    }
};
