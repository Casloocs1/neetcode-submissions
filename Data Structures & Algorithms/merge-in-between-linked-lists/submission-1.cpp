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
ListNode* find(ListNode* head,int a){
    for (int i=0;i<a;i++){
        head=head->next;
    }
    return head;
}
public:
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* a_head=find(list1,a-1);
        ListNode* b_head=find(a_head,b+2-a);
        a_head->next=list2;
        ListNode* temp = list2;
        while(temp->next){
            temp=temp->next;
        }
        temp->next=b_head;
        return list1;
    }
};
