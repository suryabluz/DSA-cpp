/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
void Solution::solve(ListNode* A) {
    while(A!=NULL){
        cout << A->val << " ";
        A = A->next;
    }
    cout << endl;
}
//TC: O(n)
//SC: O(1)