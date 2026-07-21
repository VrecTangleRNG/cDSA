#include <stdio.h>
#include "cDSA.h"

// Test function declarations
void DequeTest(void);
void HashTest(void);
void StackTest(void);
void TrieTest(void);

// Test variables
static int testval = 909;

int main(void)
{
	printf("This is the start of the test\n\n");

	DequeTest();
	HashTest();
	StackTest();
	TrieTest();
	
	printf("All test have been passed\n");
	return 0;
}

// Test function definitions
void DequeTest(void)
{
	printf("Testing deque...\n");
	Deque *dq = cDSA_CreateDeque();

	int dqt1 = cDSA_InsertFrontDq(&dq, &testval);
	printf("%d\n", *(int *)cDSA_PopFrontDq(&dq));

	dqt1 = cDSA_InsertRearDq(&dq, &testval);
	printf("%d\n", *(int *)cDSA_PopRearDq(&dq));

	printf("Deque complete\n\n");
}

void HashTest(void)
{
	printf("Testing hash...\n");
	int hst1 = cDSA_Hash('C');
	printf("%d\n", hst1);
	
	hst1 = cDSA_Hash(';');
	printf("%d\n", hst1);

	printf("Hash complete\n\n");
}

void StackTest(void)
{
	printf("Testing stack...\n");
	Stack *stk = cDSA_CreateStack();

	int stkt1 = cDSA_Push(&stk, &testval);
	printf("%d\n", stkt1);

	stkt1 = *(int *)cDSA_Pop(&stk);
	printf("%d\n", stkt1);

	printf("Stack complete\n\n");
}

void TrieTest(void)
{
	printf("Testing trie...\n");
	Trie *tr = cDSA_CreateTrie();

	int trt1 = cDSA_InsertTrie(tr, "pt", &testval);
	printf("%d\n", trt1);
	printf("%d\n", *(int *)cDSA_SearchTrie(tr, "pt"));
	cDSA_FreeTrie(tr);

	printf("Trie complete\n\n");
}
