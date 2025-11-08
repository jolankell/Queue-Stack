#include "queue.h"

// default constructor
queue::queue() {
	// empty constructor
}

// destructor
queue::~queue() {
	queueList.clear();
}

// inserts item into back of queue
void queue::enqueue(string id) {
	queueList.push_back(id);
}

// removes and returns first item in the queue
// linkedlist.pop() throws error if empty queue is dequeued from
string queue::dequeue() {
	return (queueList.pop());
}

// checks if the queue is empty
bool queue::empty() {
	if (queueList.size() == 0) {
		return true;
	}
	else {
		return false;
	}
}

// clears the queue to become empty
void queue::clear() {
	queueList.clear();
}

// prints out queue contents, front to back
void queue::print(ostream& out) {
	out << "queue contents: " << endl;
	out << queueList;
}
