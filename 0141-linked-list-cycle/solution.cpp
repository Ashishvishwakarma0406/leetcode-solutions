class Solution {
public:
    bool hasCycle(ListNode *head) {
        if(head == nullptr || head->next == nullptr){
            return false;
        }
        ListNode* prevnode = head;
        ListNode* currnode = head->next->next;
        while(currnode != nullptr && currnode->next != nullptr){
            if(prevnode == currnode){
                return true;
            }
            prevnode = prevnode->next;
            currnode = currnode->next->next;
        }

        return false;
    }
};
