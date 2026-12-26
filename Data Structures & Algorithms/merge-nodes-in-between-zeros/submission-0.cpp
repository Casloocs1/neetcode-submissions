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
    ListNode* make_node(int val){
        ListNode* newnode = new ListNode(val,NULL);
        return newnode;
    }
public:
    ListNode* mergeNodes(ListNode* head) {
        ListNode* newhead=NULL;
        ListNode* curr=head;
        ListNode* tail=NULL;
        int sum=0;
        while (curr){
            if (curr!=head&&curr->val==0){
                ListNode* newnode = make_node(sum);
                if (newhead==NULL) {
                    newhead = newnode;
                }
                else{
                    tail->next = newnode;
                }
                tail = newnode;
                sum=0;
            }
            sum+=curr->val;
            curr = curr->next;
        }
        return newhead;
    }
};
