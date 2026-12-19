class Solution {
public:
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        ListNode* a = list1;
        ListNode* b = list2;
        ListNode* list3 = new ListNode(-1);
        ListNode* c = list3;

        while (a != NULL && b != NULL) {
            if (a->val <= b->val) {
                c->next = a;
                c = c->next;
                a = a->next;
            } else { //(a->val > b->val)
                c->next = b;
                c = c->next;
                b = b->next;
            }
        }
        while (a != NULL) {
            c->next = a;
            break;
        }
        while (b != NULL) {
            c->next = b;
            break;
        }
        list3 = list3->next;
        return list3;
    }
    ListNode* sortList(ListNode* head) {
        if (head == NULL || head->next == NULL)
            return head;
        ListNode* slow = head;
        ListNode* fast = head;

        while (fast->next != NULL && fast->next->next != NULL) {
            slow = slow->next;
            fast = fast->next->next;
        }

        ListNode* a = head;
        ListNode* b = slow->next;
        slow->next = NULL;

        a = sortList(a);
        b = sortList(b);

        ListNode* c = mergeTwoLists(a, b);
        return c;
    }
};