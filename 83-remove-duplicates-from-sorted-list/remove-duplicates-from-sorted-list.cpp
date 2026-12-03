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
    ListNode* deleteDuplicates(ListNode* head) {
        ListNode* ans=head;
        ListNode* temp=head;
        ListNode* next=head;
        while(temp){
            next=temp->next;
            while(next && next->val==temp->val){
                next=next->next;
            }
            temp->next=next;
            temp=next;
        }
        return ans;
    }
};