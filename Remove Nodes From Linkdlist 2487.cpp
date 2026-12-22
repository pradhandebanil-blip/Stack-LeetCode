class Solution {
public:
    ListNode*reverse(ListNode*head){
        ListNode*curr=head;
        ListNode*prev=NULL;
        while(curr!=NULL){
            ListNode*frwd=curr->next;
            curr->next=prev;
            prev=curr;
            curr=frwd;
        }
        return prev;
    }
    ListNode* removeNodes(ListNode* head) {
        stack<ListNode*>st;
        ListNode*temp=head;
        while(temp!=NULL){
            while(st.size()>0 and (st.top())->val <temp->val) st.pop();
            st.push(temp);
            temp=temp->next;
        }
        ListNode*dummy=new ListNode(-1);
        ListNode*temp1=dummy;
        while(st.size()>0){
            ListNode*top=st.top();
            st.pop();
            temp1->next=top;
            temp1=top;
        }
        temp1->next=NULL;
        return reverse(dummy->next);
    }
};