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
    ListNode* partition(ListNode* head, int x) {
        if(!head || !head->next) return head;
        ListNode* lefthead = nullptr;
        ListNode* lefttail = nullptr;
        ListNode* righthead = nullptr;
        ListNode* righttail = nullptr;
        ListNode* ptr = head;
        while(ptr != nullptr) {
            ListNode* nextNode = ptr->next;
            ptr->next = nullptr;
            if(ptr->val < x) {
                if(lefthead == nullptr) {
                    lefthead = ptr;
                    lefttail = ptr;
                }
                else {
                    lefttail->next = ptr;
                    lefttail = ptr;
                }
            }
            else {
                if(righthead == nullptr) {
                    righthead = ptr;
                    righttail = ptr;
                }
                else {
                    righttail->next = ptr;
                    righttail = ptr;
                }
            }
            ptr = nextNode;
        }
        if(lefthead == nullptr) return righthead;
        lefttail->next = righthead;
        return lefthead;
    }
};