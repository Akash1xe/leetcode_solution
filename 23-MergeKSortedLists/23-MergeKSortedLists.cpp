// Last updated: 12/23/2026, 11:06:38 PM
/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(x) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:

    // Comparator for min heap
    struct compare {
        bool operator()(ListNode* a, ListNode* b) {
            return a->val > b->val; // min heap
        }
    };

    ListNode* mergeKLists(vector<ListNode*>& lists) {

        // Min heap
        priority_queue<ListNode*, vector<ListNode*>, compare> pq;

        // Put first node of every list into heap
        for(int i = 0; i < lists.size(); i++) {

            // Ignore empty lists
            if(lists[i] != NULL) {
                pq.push(lists[i]);
            }
        }

        // Dummy node to build answer list
        ListNode* dummy = new ListNode(-1);

        // Tail pointer for answer list
        ListNode* tail = dummy;

        // Process heap until empty
        while(!pq.empty()) {

            // Smallest node
            ListNode* smallestNode = pq.top();
            pq.pop();

            // Attach smallest node to answer
            tail->next = smallestNode;

            // Move tail forward
            tail = tail->next;

            // If next node exists, push into heap
            if(smallestNode->next != NULL) {
                pq.push(smallestNode->next);
            }
        }

        // Return merged list
        return dummy->next;
    }
};