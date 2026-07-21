#include "cDSA.h"


Trie *cDSA_CreateTrie(void)
{
	Trie *root = malloc(sizeof(Trie));
	if (!root) {printf("cDSA: Trie - Unable to create Trie"); return NULL;}
	root->valueptr = NULL;
	for (int i = 0; i < 36; i++)
	{
		root->next[i] = NULL;
	}
	return root;
}

uint8_t cDSA_InsertTrie(Trie *root, char *strpath, void *valueptr)
{
	Trie *main = root;
	for (int i = 0; i < strlen(strpath); i++)
	{
		uint8_t travPos = cDSA_Hash(strpath[i]);
		if (main->next[travPos] == NULL) main->next[travPos] = cDSA_CreateTrie();
		main = main->next[travPos];
		if (!main) {printf("cDSA: Trie - Unable to insert trie item"); return 0;}
	}
	main->valueptr = valueptr;
	return 1;
}

void *cDSA_SearchTrie(Trie *root, char *strpath)
{
	int i = 0;
	Trie *main = root;
	for (int i = 0; i < strlen(strpath); i++)
	{
		int travPos = cDSA_Hash(strpath[i]);
		main = main->next[travPos];
		if (!main) return NULL;
	}
	return main->valueptr;
}

void cDSA_FreeTrie(Trie *root)
{
	for (int i = 0; i < 36; i++)
	{
		Trie *main = root->next[i];
		if (main) cDSA_FreeTrie(main);
	}
	free(root);
}
