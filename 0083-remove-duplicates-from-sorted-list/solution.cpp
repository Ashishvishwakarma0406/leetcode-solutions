class Solution {
public:
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* temp = head;

        while(temp != nullptr){
            if(temp->next == nullptr){
                return head;
            }
            int curval = temp->val;
            int nextval = temp->next->val;
            if(curval == nextval){
                temp->next = temp->next->next;
            }
            else{
                temp = temp->next;
            }
        }

        return head;
    }
};
