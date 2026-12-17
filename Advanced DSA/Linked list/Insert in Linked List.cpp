/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
ListNode* Solution::solve(ListNode* A, int B, int C) {
    ListNode* nn = new ListNode(B);
    if(A==NULL){
        return nn;
    }
    if(C<=0){
        nn->next = A;
        return nn;
    }
    int idx = 1;
    ListNode* curr = A;
    while(idx<C && curr->next!=NULL){
        curr = curr->next;
        idx++;
    }
    ListNode* next = curr->next;
    curr->next = nn;
    nn->next = next;
    return A;
}
//TC: O(C)
//SC: O(1)
