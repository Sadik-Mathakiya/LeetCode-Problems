/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     struct ListNode *next;
 * };
 */
struct ListNode* mergeTwoLists(struct ListNode* list1, struct ListNode* list2) {
    struct ListNode *ptr1=list1;
 struct ListNode *ptr2=list2;
 struct ListNode *save;
 if(ptr1==NULL){
    return ptr2;
 }else if(ptr2==NULL){
    return ptr1;
 }else if(ptr1==NULL&&ptr2==NULL){
    return NULL;
 }

    if(ptr1->val<=ptr2->val){
        save=ptr1;
       
        ptr1=ptr1->next;
    }else{
        save=ptr2;
       
        ptr2=ptr2->next;
    }
      
 
    struct ListNode *First=save;
    while(ptr1!=NULL&&ptr2!=NULL){
        if(ptr1->val<=ptr2->val){
            save->next=ptr1;
            save=save->next;
            ptr1=ptr1->next;
        }else{
            save->next=ptr2;
            save=save->next;
            ptr2=ptr2->next;
        }
        
       
    }
    if(ptr1!=NULL){
            save->next=ptr1;
        }else{
            save->next=ptr2;
        }
    return First;
}