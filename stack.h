#pragma once
#include "linkedlist.h"
class stack {

private:
	// linkedlist to hold data
	linkedlist<int> stackList;
public:
	// default constructor
	stack();
	// destructor
	~stack();
	// inserts item onto top of stack
	void push(int id);
	// removes and returns top item of the stack
	// throws error if pop called on empty stack
	int pop();
	// returns the number of items in the stack
	int size();
	// clears the stack to become empty
	void clear();
	// prints stack contents, top to bottom
	void print(ostream& out);
};

