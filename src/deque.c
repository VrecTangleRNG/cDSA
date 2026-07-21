#include "cDSA.h"


Deque *cDSA_CreateDeque(void)
{
	Deque *buffer = calloc(1, sizeof(Deque));
	if (!buffer) {printf("cDSA: Deque - unable to create deque"); return NULL;}
	return buffer;
}

uint8_t cDSA_InsertFrontDq(Deque **dq, void *valueptr)
{
	Deque *temp = *dq;
	DLL *buffer = malloc(sizeof(DLL));
	if (!buffer) {printf("cDSA: Deque - Unable to create deque item"); return 0;}
	buffer->valueptr = valueptr;
	if (temp->count == 0)
	{
		temp->front = temp->rear = buffer;
		temp->count = 1;
		buffer->next = buffer->prev = NULL;
	}
	else
	{
		buffer->next = temp->front;
		buffer->prev = NULL;
		temp->front = temp->front->prev = buffer;
		temp->count++;
	}
	return 1;
}

uint8_t cDSA_InsertRearDq(Deque **dq, void *valueptr)
{
	Deque *temp = *dq;
	DLL *buffer = malloc(sizeof(DLL));
	if (!buffer) {printf("cDSA: Deque - Unable to create deque item"); return 0;}
	buffer->valueptr = valueptr;
	if (temp->count == 0)
	{
		temp->rear = temp->front = buffer;
		temp->count = 1;
		buffer->next = buffer->prev = NULL;
	}
	else
	{
		buffer->prev = temp->rear;
		buffer->next = NULL;
		temp->rear = temp->rear->next = buffer;
		temp->count++;
	}
	return 1;
}

void *cDSA_PopFrontDq(Deque **dq)
{
	Deque *temp = *dq;
	DLL *buffer = temp->front;
	if (temp->count > 1)
	{
		temp->front = buffer->next;
		temp->front->prev = NULL;
	}
	void *valueptr = buffer->valueptr;
	free(buffer);
	temp->count--;
	return valueptr;
}

void *cDSA_PopRearDq(Deque **dq)
{
	Deque *temp = *dq;
	DLL *buffer = temp->rear;
	if (temp->count > 1)
	{
		temp->rear = buffer->prev;
		temp->rear->next = NULL;
	}
	void *valueptr = buffer->valueptr;
	free(buffer);
	temp->count--;
	return valueptr;
}
