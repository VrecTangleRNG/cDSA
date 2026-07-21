#include "cDSA.h"


Stack *cDSA_CreateStack(void)
{
	Stack *base = calloc(1, sizeof(Stack));
	if (!base) {printf("cDSA: Stack - Unable to create Stack"); return NULL;}
	return base;
}

uint8_t cDSA_Push(Stack **head, void *valueptr)
{
	Stack *buffer = cDSA_CreateStack();
	if (buffer != NULL)
	{
		buffer->valueptr = valueptr;
		buffer->next = *head;
		*head = buffer;
		return 1;
	}
	return 0;
}

void *cDSA_Pop(Stack **head)
{
	if (!head || !(*head)) return NULL;
	Stack *temp = *head;
	void *valueptr = temp->valueptr;
	*head = (*head)->next;
	if (temp) free(temp);
	return valueptr;
}
