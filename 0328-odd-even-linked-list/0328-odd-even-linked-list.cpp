class Solution {
public:
    int sizeOfLL(ListNode* head) {
        ListNode* temp = head;
        int len = 0;
        while (temp != NULL) {
            len++;
            temp = temp->next;
        }
        return len;
    }
    ListNode* oddEvenList(ListNode* head) {
        if (head == NULL || head->next == NULL)
            return head;
        ListNode* temp = head;
        int n = sizeOfLL(head);

        ListNode* d1 = new ListNode(-1);
        ListNode* d2 = new ListNode(-1);

        ListNode* t1 = d1;
        ListNode* t2 = d2;

        int i = 1;
        while (i <= n && temp != NULL) {
            if (i % 2 == 0) {
                d1->next = temp;
                d1 = d1->next;
            } else {
                d2->next = temp;
                d2 = d2->next;
            }
            temp = temp->next;
            i++;
        }

        d1->next = NULL;
        d2->next = t1->next;

        return t2->next;
    }
};