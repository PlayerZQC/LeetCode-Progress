class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* c1 = list1;
        ListNode* c2 = list2;
        ListNode dummy(0);
        ListNode* r = &dummy;
        ListNode* tail = &dummy;
        ListNode* n1;
        ListNode* n2;
        if(c1 == nullptr && c2 == nullptr) return nullptr;
        while(c1 != nullptr || c2 != nullptr){
            if(c2 == nullptr){
                n1 = new ListNode(c1->val);
                tail->next = n1;
                tail = n1;
                c1 = c1->next;
            }
            else if(c1 == nullptr){
                n2 = new ListNode(c2->val);
                tail->next = n2;
                tail = n2;
                c2 = c2->next;
            }
            else{
                n1 = new ListNode(c1->val);
                n2 = new ListNode(c2->val);
                if(c1->val <= c2->val){
                    tail->next = n1;
                    tail = n1;
                    c1 = c1->next;
                }
                else{
                    tail->next = n2;
                    tail = n2;
                    c2 = c2->next;
                }
            }
        }
        return r->next;
    }
};
