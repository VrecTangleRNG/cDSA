#ifndef cDSA_H
#define cDSA_H

// Include headers
#include <ctype.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>


/* ====== Singly-linked list ====== */
typedef struct SinglyNode
{
	void *valueptr;
	struct SinglyNode *next;
} SLL;
/* ====== ================== ====== */


/* ====== Doubly-linked list ====== */
typedef struct DoublyNode
{
	void *valueptr;
	struct DoublyNode *next;
	struct DoublyNode *prev;
} DLL;
/* ====== ================== ====== */


/* ====== Deque ====== */
typedef struct
{
	uint16_t count;
	DLL *front;
	DLL *rear;
} Deque;

Deque	*cDSA_CreateDeque(void);
uint8_t	cDSA_InsertFrontDq(Deque **dq, void *valueptr);
uint8_t	cDSA_InsertRearDq(Deque **dq, void *valueptr);
void	*cDSA_PopFrontDq(Deque **dq);
void	*cDSA_PopRearDq(Deque **dq);
/* ====== ===== ====== */


/* ====== Hash ====== */
int8_t cDSA_Hash(char c);
/* ====== ==== ====== */


/* ====== Stack ====== */
typedef SLL Stack;

Stack	*cDSA_CreateStack(void);
uint8_t	cDSA_Push(Stack **head, void *valueptr);
void	*cDSA_Pop(Stack **head);
/* ====== ===== ====== */


/* ====== Trie ====== */
#ifndef TRIE_SIZE
#define TRIE_SIZE 36
#endif

typedef struct TrieNode
{
	void *valueptr;
	struct TrieNode *next[TRIE_SIZE];
} Trie;

Trie	*cDSA_CreateTrie(void);
uint8_t	cDSA_InsertTrie(Trie *root, char *strpath, void *valueptr);
void	*cDSA_SearchTrie(Trie *root, char *strpath);
void	cDSA_FreeTrie(Trie *root);
/* ====== ==== ====== */

#endif
