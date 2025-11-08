#pragma once
#include "linkedlist.h"
class queue {

private:
	// linkedlist to hold data
	linkedlist<string> queueList;
public:
	// default constructor
	queue();
	// destructor
	~queue();
	// inserts item into back of queue
	void enqueue(string id);
	// removes and returns first item in the queue
	// throws error if empty queue is dequeued from
	string dequeue();
	// checks if the queue is empty
	bool empty();
	// clears the queue to become empty
	void clear();
	// prints out queue contents, front to back
	void print(ostream& out);
};

