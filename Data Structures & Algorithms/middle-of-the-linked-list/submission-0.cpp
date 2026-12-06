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

public:
    ListNode* middleNode(ListNode* head) {
        ListNode* length = head;
        int count=0;
        while (length!=NULL){
            ++count;
            length=length->next;
        }
        count = count/2;
        ListNode* result = head;
        for (int i=0;i<count;i++){
            result=result->next;
        }
        return result;
    }
};