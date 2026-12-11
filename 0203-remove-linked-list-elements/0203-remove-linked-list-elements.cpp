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
    ListNode* removeElements(ListNode* head, int val) {
        if(head == NULL){
            return NULL;
        }
        while(head->val==val && head->next!=NULL){
            head = head->next;
        }
        if(head->next==NULL){
            if(head->val == val){
            return NULL;}
            else{
                return head;
            }
        }
        ListNode* fast = head->next;
        ListNode* slow = head;
        while(fast!=NULL){
            if(fast->val == val){
                ListNode* deletenode = fast;
                slow->next = fast->next;
                fast = fast->next;
                delete deletenode;
            }
            else{
                fast = fast->next;
                slow = slow->next;
            }
        }
        return head;
    }
};