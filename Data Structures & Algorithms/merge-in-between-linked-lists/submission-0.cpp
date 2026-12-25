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
int size(ListNode* head){
    int cnt=0;
    while (head){
        ++cnt;
        head=head->next;
    }
    return cnt;
}
ListNode* find(ListNode* head,int a){
    int n=size(head);
    if (a<0||a>=n){
        return NULL;
    }
    for (int i=0;i<a;i++){
        head=head->next;
    }
    return head;
}
public:
    ListNode* mergeInBetween(ListNode* list1, int a, int b, ListNode* list2) {
        ListNode* a_head=find(list1,a-1);
        ListNode* b_head=find(list1,b+1);
        a_head->next=list2;
        ListNode* temp = list2;
        while(temp->next){
            temp=temp->next;
        }
        temp->next=b_head;
        return list1;
    }
};
