/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

class Solution {
public:
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        // can we know the size of the list 
        ListNode* node = head;
        int count = 0;
        while (node) {
            node = node->next;
            count++;
        }
        // remove n from the end is the same as remove count - n
        // now we are going to remove (count - n)th node
        int index = count - n;
        count = 0;

        ListNode dummy(0, head);
        ListNode* cur = &dummy;
        while (cur) {
            if (count == index) {
                cur->next = cur->next->next;
            }
            cur = cur->next;
            count++;
        }
        return dummy.next;
    }
};
