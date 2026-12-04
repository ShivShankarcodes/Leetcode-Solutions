class Solution {
public:
    ListNode *detectCycle(ListNode *head) {

            // Method-2 (hashmap)
        ListNode* temp = head;
        unordered_set<ListNode*> set;

        while(temp){
            if(set.contains(temp)) return temp;
            set.insert(temp);
            temp = temp->next;
        }
        return NULL;

            // Method-1 (slow & fast pointer)
        // ListNode* slow = head;
        // ListNode* fast = head;
        // while(fast!=NULL && fast->next!=NULL){
        //     slow = slow->next;
        //     fast = fast->next->next;
        //     if(slow == fast) break;
        // }
        // if(fast == NULL || fast->next == NULL) return NULL;
        // ListNode* temp = head;
        // while(temp!=slow){
        //     slow = slow->next;
        //     temp = temp->next;
        // }
        // return temp;
    }
};