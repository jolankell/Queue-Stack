#pragma once
#include "queue.h"
#include "stack.h"

class cpu {

private:
	// queue for holding instruction operations
	queue instructionsQueue;
	// stack for holding data
	stack dataStack;

public:
	// loads a program into the instructionsQueue
	// throws error if file given cannot be opened
	void LoadProgram(string filename);
	// runs program till instruction queue is empty
	// throws error if queue is empty, or if stack.size() is > 1
	// returns -- if stack.size() == 0 after running
	// returns the last item in stack after running
	int Run();
	// runs the next instruction of the program only
	// throws error if division by 0 is attempted
	// returns -1 if there's no instructions to run
	// returns 0 if a instruction is run
	int Next();
	// prints out queue and stack contents, queue then stack
	friend ostream& operator<<(ostream& out, cpu& object);
};

