class Solution {
public:
        // Method-2 [TC=(n), AS = O(1)]
    Node* copyRandomList(Node* head){
        // Interleaving
        Node* t1 = head;
        while(t1 != NULL){
            Node* next = t1->next;
            Node* node = new Node(t1->val);
            t1->next = node;
            node->next = next;
            t1 = t1->next->next;
        }

        // Random Pointer
        t1 = head;
        while(t1){
            if(t1->random){
                t1->next->random = t1->random->next;
            }
            t1 = t1->next->next;
        }

        // separation 
        if(head == NULL) return head;
        Node* copy = head->next;
        Node* t2 = copy;
        t1 = head;
        while(t1){
            t1->next = t1->next->next;
            if(t1->next){
                t2->next = t1->next->next;
            }else{
                t2->next = NULL;
            }
            t1 = t1->next;
            if(t2 != NULL) t2 = t2->next;
        }
        return copy;
    }

        // Method-1 (Hashmap) [TC = O(n), AS = O(n)]
    /* Node* copyRandomList(Node* head) {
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
    } */
};