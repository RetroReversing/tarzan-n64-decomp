#include "decompdecomp_sync_b5b6232ed1bfa20c44c7.h"
#line 1 "func.c"
struct L {
    s32 pad[8];
    struct L *next;
};

/* Counts the nodes in a singly linked list starting at head; returns 0 for an empty list. */ s32 countLinkedListNodes(struct L *head) {
    s32 count;
    struct L *node;

    node = head;
    count = 0;
    if (node != NULL) {
        do {
            node = node->next;
            count += 1;
        } while (node != NULL);
    }
    return count;
}

