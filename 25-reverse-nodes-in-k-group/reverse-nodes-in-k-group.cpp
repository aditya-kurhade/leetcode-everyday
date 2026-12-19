class Solution {
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (!head || k == 1) return head;

        ListNode dummy(0, head);
        ListNode* prevGroupEnd = &dummy;

        while (true) {
            ListNode* kth = getKthNode(prevGroupEnd, k);
            if (!kth) break;

            ListNode* nextGroupStart = kth->next;
            ListNode* prev = nextGroupStart;
            ListNode* curr = prevGroupEnd->next;

            while (curr != nextGroupStart) {
                ListNode* nextNode = curr->next;
                curr->next = prev;
                prev = curr;
                curr = nextNode;
            }

            ListNode* temp = prevGroupEnd->next;
            prevGroupEnd->next = kth;
            prevGroupEnd = temp;
        }

        return dummy.next;
    }

private:
    ListNode* getKthNode(ListNode* curr, int k) {
        while (curr && k > 0) {
            curr = curr->next;
            --k;
        }
        return curr;
    }
};