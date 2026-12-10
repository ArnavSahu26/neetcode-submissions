
class Solution {
public:
    Node* copyRandomList(Node* head) {

        if (head == NULL)
            return NULL;

        Node* curr = head;

        // Step 1: Create copied nodes
        while (curr != NULL) {

            Node* newNode = new Node(curr->val);

            newNode->next = curr->next;
            curr->next = newNode;

            curr = newNode->next;
        }

        // Step 2: Assign random pointers
        curr = head;

        while (curr != NULL) {

            if (curr->random != NULL) {
                curr->next->random = curr->random->next;
            }

            curr = curr->next->next;
        }

        // Step 3: Separate both lists
        Node* dummy = new Node(0);
        Node* copy = dummy;

        curr = head;

        while (curr != NULL) {

            copy->next = curr->next;
            copy = copy->next;

            curr->next = curr->next->next;
            curr = curr->next;
        }

        return dummy->next;
    }
};

