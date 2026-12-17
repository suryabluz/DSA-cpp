/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
ListNode* Solution::reverseList(ListNode* A) {
    ListNode* curr = A, *prevNode, *nextNode;
    prevNode = NULL;
    if(curr==NULL){
        return NULL;
    }
    while(curr!=NULL){
        nextNode = curr->next;
        curr->next = prevNode;
        prevNode = curr;
        curr = nextNode;
    }
    A=prevNode;
    return A;
}
