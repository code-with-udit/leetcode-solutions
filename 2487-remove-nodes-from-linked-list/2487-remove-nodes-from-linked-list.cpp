class Solution {
public:
    ListNode* removeNodes(ListNode* head) {
        stack<ListNode*>st;
        ListNode* temp = head;
        while(temp){
            while(st.size() > 0 && st.top()->val < temp->val)st.pop();
            st.push(temp);
            temp = temp->next;
        }
        stack<ListNode*>stack;
        while(st.size() > 0){
            stack.push(st.top());
            st.pop();
        }
        ListNode* newHead = new ListNode();
        temp = newHead;
        while(stack.size() > 0){

            ListNode* newNode = stack.top();
            temp->next = newNode;
            temp = temp->next;
            stack.pop();
        }
        return newHead->next;
    }
};