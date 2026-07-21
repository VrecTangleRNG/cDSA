#include "cDSA.h"


int8_t cDSA_Hash(char c)
{
	if (isalpha(c)) return toupper(c) - 'A';
	else if (isdigit(c)) return c - '0' + 26;
	return -1;
}
