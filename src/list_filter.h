#include <stdint.h>
#ifndef LIST_FILTER
#define LIST_FILTER

struct Node {
	int32_t data;
	struct Node *next;
};

struct Node *createNode(int32_t value);
int append(struct Node *head, int32_t value);
void removeDuplicates(struct Node *head);
void printList(struct Node *head);
void freeList(struct Node *head);

#endif /* LIST_FILTER */
