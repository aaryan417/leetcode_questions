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
    vector<int> nextLargerNodes(ListNode* head) {
        vector<int>ans;
        stack<int>st;
        while(head!=NULL){
            ans.push_back(head->val);
            head=head->next;

        }
        if (ans.empty())
                 return ans;
       int n=ans.size();
       st.push(ans[n-1]);
       ans[n-1]=0;

       for(int i=n-2; i>=0;i--){
             int num= ans[i];
             while(!st.empty() && st.top()<=num){
                st.pop();
             }

             if (st.empty())
                ans[i]=0;

            else
               ans[i]=st.top();

           st.push(num);    
       }
   return ans;
    }
};