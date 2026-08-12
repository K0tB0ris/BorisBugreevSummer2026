#include "list_filter.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

// Создание нового узла
struct Node *createNode(int32_t value) {
	struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
	if (newNode == NULL) {
		fprintf(stderr, "Could not allocate memory for Node \n");
		return NULL;
	}
	newNode->data = value;
	newNode->next = NULL;
	return newNode;
}

// Добавление элемента в конец списка
int append(struct Node *head, int32_t value) {
	if (head == NULL) {
		fprintf(stderr, "The list does not exist\n");
		return -1;
	}
	struct Node *current = head;
	while (current->next != NULL) {
		current = current->next;
	}
	struct Node *newNode = createNode(value);
	if (newNode == NULL) {
		fprintf(stderr, "Could not allocate memory for Node \n");
		return -1;
	}
	current->next = newNode;
	return 0;
}

// Удаление повторяющихся идущих подряд элементов
void removeDuplicates(struct Node *head) {
	if (head == NULL || head->next == NULL) {
		return;
	}

	struct Node *current = head;
	while (current->next != NULL) {
		struct Node *next_node = current->next;
		if (current->data == next_node->data) {
			current->next = next_node->next;
			free(next_node);
		} else {
			current = current->next;
		}
	}
	return;
}

// Печать списка
void printList(struct Node *head) {
	struct Node *current = head;
	while (current != NULL) {
		printf("%d ", current->data);
		current = current->next;
	}
	printf("\n");
	return;
}

// Освобождение памяти списка
void freeList(struct Node *head) {
	if (head == NULL) {
		fprintf(stderr, "The list does not exist\n");
		return;
	}
	struct Node *current = head;
	while (current != NULL) {
		struct Node *temp = current;
		current = current->next;
		free(temp);
	}
	head = NULL;
	return;
}
