class Solution {
public:
    bool hasCycle(ListNode *head) {

            // Method-2 (hashmap)
        unordered_set<ListNode*> set;
        ListNode* temp = head;
        while(temp){
            if(set.find(temp) != set.end())
                return true;
            set.insert(temp);
            temp = temp->next;
        }
        return false;

            // Method-1 (using slow & fast )
        // ListNode* slow = head;
        // ListNode* fast = head;
        // while(fast != NULL && fast->next != NULL){
        //     slow = slow->next;
        //     fast = fast-> next-> next;

        //     if(slow == fast )  return true;
        // }
        // return false;
    }
};