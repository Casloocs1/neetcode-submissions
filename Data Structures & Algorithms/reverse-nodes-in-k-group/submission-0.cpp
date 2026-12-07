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
//in real life need to check:
//k>=n reverse all
//k<=1 don't reverse
//
class Solution {
private: 
    ListNode* Reverse(ListNode** head){
	    ListNode* prev = NULL;
	    ListNode* curr = (*head);
	    ListNode* res  = (*head);
	    while (curr!=NULL){
		    ListNode* temp = curr->next;
		    curr -> next = prev;
		    prev=curr;
		    curr=temp;
	    }
	    (*head)=prev;
	    return res;
}
    ListNode* nextKnode(ListNode* curr,int k){
        for (int i=0;i<k;i++){
            if (curr==NULL) break;
            curr=curr->next;
        }
        return curr;
    }
public:
    ListNode* reverseKGroup(ListNode* head, int k) {
        if (k<=1) return head;
        ListNode* curr=head;
        ListNode* group_tail;
        ListNode* oldcurr;
        ListNode* temp;
        ListNode* last;
        while (1){
            group_tail=nextKnode(curr,k-1);
            if (group_tail==NULL) break;
            temp=group_tail->next;
            group_tail->next=NULL;
            oldcurr=Reverse(&curr);
            if (head==oldcurr) head=group_tail;
            last=oldcurr;
            oldcurr->next=nextKnode(temp,k-1);
            curr=temp;
            
        }
        last->next=curr;
        return head;
    }
};
