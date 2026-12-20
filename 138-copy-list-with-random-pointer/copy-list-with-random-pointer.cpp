class Solution {
public:
    Node* copyRandomList(Node* head) {
        // create a deep copy without random
        Node* t1 = head;
        Node* dummy = new Node(-1);
        Node* t2 = dummy;
        while(t1 != NULL){
            t2->next = new Node(t1->val);
            t1 = t1->next;
            t2 = t2->next;
        }

        // Mapping
        Node* head2 = dummy->next;
        t1 = head;
        t2 = head2;
        unordered_map<Node*,Node*> map;
        while(t1){
            map[t1] = t2;
            t1 = t1->next;
            t2 = t2->next;
        }
        map[NULL] = NULL;

        // Random Connections
        t1 = head;
        t2 = head2;
        while(t1){
            t2->random = map[t1->random];
            t1 = t1->next;
            t2 = t2->next;
        }
        return head2;
    }
};