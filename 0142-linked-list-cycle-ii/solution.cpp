class Solution {
public:
    ListNode* detectCycle(ListNode* head) {
        ListNode* prevnode = head;
        ListNode* currnode = head;
        while(currnode != nullptr && currnode->next != nullptr){
            prevnode = prevnode->next;
            currnode = currnode->next->next;
            if(prevnode == currnode){
                prevnode = head;
                while(prevnode != currnode){
                    prevnode = prevnode->next;
                    currnode = currnode->next;
                }
                return prevnode;
            }
        }
        return nullptr;
    }
};
