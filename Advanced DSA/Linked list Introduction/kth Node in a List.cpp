/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
int Solution::solve(ListNode* A, int B) {
    ListNode* curr = A;
    int idx = 0;
    while(curr!=NULL){
        if(idx==B){
            return curr->val;
        }
        curr = curr->next;
        idx++;

    }
    return -1;
}
