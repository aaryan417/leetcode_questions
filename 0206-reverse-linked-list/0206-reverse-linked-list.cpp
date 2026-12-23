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
    ListNode* reverseList(ListNode* head) {


        ///-------------------->>>>>>>>>>>>>>>>>>>>>>>using extra space 
        // vector<int>ans;
        // ListNode*temp=head;
        // while (temp){
        //     ans.push_back(temp->val);
        //     temp= temp->next;

        // }

        // int i=ans.size()-1;
        // temp=head;
        // while (temp){
        //     temp->val=ans[i];
        //     i--;
        //     temp= temp->next;

        // }
        
        
        // return head;
        
        

        //////____________________--------end------------------>>>>>>>>>>>>



        // using revrese linklist pattern --------------------->>>>>>>>>>>>>>

        ListNode *curr = head;
        ListNode* prev = NULL;
        while(curr){
            ListNode* next = curr->next;
            curr->next=prev;
            prev =curr;
            curr=next;
        }

        return prev;
    }
};