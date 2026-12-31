
class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {

        priority_queue<int> pq;

        // Insert all stones into max heap
        for(int stone : stones) {
            pq.push(stone);
        }

        // Process until at most one stone remains
        while(pq.size() > 1) {

            int first = pq.top();
            pq.pop();

            int second = pq.top();
            pq.pop();

            // If weights are different
            if(first != second) {
                pq.push(first - second);
            }
        }

        // Return remaining stone or 0
        if(pq.empty()) return 0;

        return pq.top();
    }
};
