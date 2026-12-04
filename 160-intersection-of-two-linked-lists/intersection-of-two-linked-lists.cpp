/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* d1 = headA;
        ListNode* d2 = headB;
        while(d1!=d2) {
            d1=(d1 == NULL)? headB : d1->next;// basically if we reach end then we change the head such that they will meet at the merging point
            d2=(d2 == NULL)? headA : d2->next;
        }
        return d1;
    }
};