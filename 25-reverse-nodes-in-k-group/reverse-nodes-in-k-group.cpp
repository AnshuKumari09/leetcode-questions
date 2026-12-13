// /**
//  * Definition for singly-linked list.
//  * struct ListNode {
//  *     int val;
//  *     ListNode *next;
//  *     ListNode() : val(0), next(nullptr) {}
//  *     ListNode(int x) : val(x), next(nullptr) {}
//  *     ListNode(int x, ListNode *next) : val(x), next(next) {}
//  * };
//  */
// class Solution {
// public:
//         ListNode* reverseAlikedLIst(ListNode* head){
//                 ListNode* prev=NULL;
//                 ListNode* curr=head;

//                 while(!curr){
//                     ListNode* nextNode=curr->next;
//                     curr->next=prev;
//                     prev=curr;
//                     curr=prev;
//                 }

//                 return prev;
//         }
//     ListNode* reverseKGroup(ListNode* head, int k) {
//         ListNode* prev=NULL;
//         ListNode* curr=head;
//         int i=0;
//         while(i<k && curr!=NULL){
//             // move to the next node
//             curr=curr->next;
//             i++;

//         }
//         ListNode* nextgrp=curr;

//         // disconnect the 1st grp
//         ListNode* temp=head;
//         while(temp->next!=nextgrp){
//             temp=temp->next;

//         }
//         temp->next=NULL;


//         ListNode* newHead=reverseAlikedLIst(temp);


//         if(i==k && curr!=NULL){
//             do a recursive call 
//         }
//         if(i==k && curr==NULL){
//             reverse it;
//             and give head ;
//         }
//         return newHead;
//     }
// };




class Solution {
public:

    ListNode* reverseAlikedLIst(ListNode* head) {
        ListNode* curr = head;
        ListNode* prev = NULL;

        while (curr != NULL) {
            ListNode* nextptr = curr->next;

            curr->next = prev;

            prev = curr;
            curr = nextptr;
        }

        return prev;
    }

    ListNode* reverseKGroup(ListNode* head, int k) {

        if (head == NULL || k == 1) {
            return head;
        }

        ListNode* curr = head;
        int i = 0;

        // Step 1: Check whether k nodes exist
        while (i < k && curr != NULL) {
            curr = curr->next;
            i++;
        }

        // Step 2: If fewer than k nodes exist,
        // leave them unchanged
        if (i < k) {
            return head;
        }

        // Step 3: Save the next group's starting point
        ListNode* nextGroup = curr;

        // Step 4: Disconnect the current group
        ListNode* temp = head;

        while (temp->next != nextGroup) {
            temp = temp->next;
        }

        temp->next = NULL;

        // Step 5: Reverse the current group
        ListNode* newHead = reverseAlikedLIst(head);

        // Step 6: Connect the tail to the recursively
        // reversed remaining groups
        head->next = reverseKGroup(nextGroup, k);

        return newHead;
    }
};
