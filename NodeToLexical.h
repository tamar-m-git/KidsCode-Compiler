#pragma once
#define SIZE 96
class NodeToLexical
{
private:
	int numState;
	bool isAccept;
	NodeToLexical *arrPointersToNodes[SIZE];
	char* pointToToken; //מאיפה מביאים את הנתון הזה??
public:
	NodeToLexical(int numState, bool isAccept, char* pointToToken = nullptr);

};

