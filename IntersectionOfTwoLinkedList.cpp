class Solution{
    public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* lstA=headA;
        ListNode* lstB=headB;
        while(lstA!=lstB){
            if(lstA==NULL){
                lstA=headB;
            }
            else{
                lstA=lstA->next;

            }
            if(lstB==NULL){
                lstB=headA;
            }
            else{
                lstB=lstB->next;
            }
        }
        return lstA;
    }



};
