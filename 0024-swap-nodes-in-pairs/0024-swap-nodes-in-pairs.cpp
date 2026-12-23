class Solution {
public:
    ListNode* swapPairs(ListNode* head) {
        // 1. Base case: if there are 0 or 1 nodes, nothing to swap
        if (head == nullptr || head->next == nullptr) {
            return head;
        }

        // 2. Name the first two nodes
        ListNode* first = head;
        ListNode* second = head->next;

        // 3. Swap the pair and ask recursion to fix the rest of the list
        first->next = swapPairs(second->next);
        second->next = first;

        // 4. 'second' is now the new front of this pair
        return second;
    }
};