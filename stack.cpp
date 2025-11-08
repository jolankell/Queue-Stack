#include "stack.h"

// default constructor
stack::stack() {
	// empty constructor
}

// destructor
stack::~stack() {
	clear();
}

// inserts item onto top of stack
void stack::push(int id) {
	stackList.push_front(id);
}

// removes and returns top item of the stack
// linkedlist.pop() throws error if pop called on empty stack
int stack::pop() {
	return (stackList.pop());
}

// returns the number of items in the stack
int stack::size() {
	return (stackList.size());
}

// clears the stack to become empty
void stack::clear() {
	stackList.clear();
}

// prints stack contents, top to bottom
void stack::print(ostream& out) {
	out << "stack contents: " << endl;
	out << stackList;
}
