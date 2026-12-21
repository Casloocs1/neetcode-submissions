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
private:
    ListNode* reverse(ListNode* head){
        ListNode* prev=NULL;
        ListNode* curr=head;
        ListNode* next;
        while (curr!=NULL){
            next=curr->next;
            curr->next=prev;
            prev=curr;
            curr=next;
        }
        return prev;
    }
public:
    bool isPalindrome(ListNode* head) {
        if (head==NULL) return 1;
        ListNode* fast=head;
        ListNode* slow=head;
        while (fast->next!=NULL&&fast->next->next!=NULL){
            fast=fast->next->next;
            slow=slow->next;
        }
        ListNode* front=head;
        ListNode* rev_half=reverse(slow);
        while (front!=NULL){
            if (front->val!=rev_half->val){
                return 0;
            }
            front=front->next;
            rev_half=rev_half->next;
        }
        return 1;
    }
};