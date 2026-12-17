/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
ListNode* Solution::solve(ListNode* A, int B) {
    ListNode* curr = A;
    if(B<=0){
        return curr->next;
    }
    int idx = 1;

    while(idx<B && curr->next!=NULL){
        curr = curr->next;
        idx++;
    }
    ListNode* Next = curr->next;
    curr->next = Next->next;
    Next->next = NULL;
    return A;
}
//TC: O(B)
//SC: O(1)
