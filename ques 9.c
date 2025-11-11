int isSorted(struct Node* head) {
    while (head != NULL && head->next != NULL) {
        if (head->data > head->next->data)
            return 0;
        head = head->next;
    }
    return 1;
}