class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {

        // Min Heap
        priority_queue<ListNode*,
        vector<ListNode*>,
        decltype([](ListNode* a, ListNode* b) {
            return a->val > b->val;
        })> pq;

        // Insert first node of every list
        for(auto head : lists) {
            if(head != NULL) {
                pq.push(head);
            }
        }

        ListNode* dummy = new ListNode(-1);
        ListNode* curr = dummy;

        while(!pq.empty()) {

            // Get smallest node
            ListNode* smallest = pq.top();
            pq.pop();

            // Attach to answer
            curr->next = smallest;
            curr = curr->next;

            // Insert next node
            if(smallest->next != NULL) {
                pq.push(smallest->next);
            }
        }

        return dummy->next;
    }
};