#include "NodeToLexical.h"

NodeToLexical::NodeToLexical(int numState, bool isAccept, char* pointToToken = nullptr) 
{
	this->numState = numState;
	this->isAccept = isAccept;
	this->pointToToken = pointToToken;
}