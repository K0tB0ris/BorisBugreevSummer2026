#include "list_filter.h"
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

void TEST_1() {
	struct Node *start = NULL;
	if (append(start, 11) == -1) {
		printf("Test_1 PASSED \n");
	} else {
		printf("Test_1 FAILED \n");
	}
}

void TEST_2() {
	printf("RUN Test_2 \n");
	struct Node *start = createNode(1);
	append(start, 2);
	append(start, 2);
	append(start, 3);
	append(start, 3);
	append(start, 3);
	printf("LIST MUST BE 1 2 2 3 3 3 \n");
	printList(start);
	freeList(start);
	printf("END Test_2 \n\n");
}
void TEST_3() {
	printf("RUN Test_3 \n");
	struct Node *start = createNode(1);
	append(start, 2);
	append(start, 2);
	append(start, 3);
	append(start, 3);
	append(start, 3);
	printf("LIST MUST BE 1 2 2 3 3 3 \n");
	printList(start);
	removeDuplicates(start);
	printf("LIST MUST BE 1 2 3 \n");
	printList(start);
	freeList(start);
	printf("END Test_3 \n\n");
}

void TEST_4() {
	printf("RUN Test_4 \n");
	struct Node *start = createNode(1);
	append(start, 2);
	append(start, 2);
	append(start, 3);
	append(start, 3);
	append(start, 3);
	printf("LIST MUST BE 1 2 2 3 3 3 \n");
	printList(start);
	removeDuplicates(start);
	printf("LIST MUST BE 1 2 3 \n");
	printList(start);
	append(start, 5);
	append(start, 5);
	printf("LIST MUST BE 1 2 3 5 5 \n");
	printList(start);
	removeDuplicates(start);
	printf("LIST MUST BE 1 2 3 5 \n");
	printList(start);
	freeList(start);
	printf("END Test_4 \n\n");
}

void TEST_5() {
	printf("RUN Test_5 \n");
	struct Node *start = NULL;
	freeList(start);
	printf("You should have seen the message \n");
	printf("END Test_5 \n\n");
}
int main() {
	TEST_1();
	TEST_2();
	TEST_3();
	TEST_4();
	TEST_5();
}
