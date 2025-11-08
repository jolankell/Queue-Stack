#include "cpu.h"


// loads a program into the instructionsQueue
// throws error if file given cannot be opened
void cpu::LoadProgram(string filename) {
	ifstream fin(filename);
	if (fin.is_open() == false) {
		throw runtime_error("file issue");
	}
	else {
		instructionsQueue.clear();
		dataStack.clear();
		string read;
		while (getline(fin, read)) {
			if (read != "") {
				instructionsQueue.enqueue(read);
			}
		}
	}
}

// runs program till instruction queue is empty
// throws error if queue is empty, or if stack.size() is > 1
// returns -- if stack.size() == 0 after running
// returns the last item in stack after running
int cpu::Run() {
	if (instructionsQueue.empty() == true) {
		cout << "no program instructions in queue, load the instrucitons, then run" << endl;
	}
	else {
		while (instructionsQueue.empty() == false) {
			Next();
		}
		if (dataStack.size() > 1) {
			throw runtime_error("more than one value left in stack after running");
		}
		else if (dataStack.size() == 1){
			return (dataStack.pop());
		}
	}
}

// runs the next instruction of the program only
// throws error if division by 0 is attempted
// returns -1 if there's no instructions to run
// returns 0 if a instruction is run
int cpu::Next() {

	if (instructionsQueue.empty() == true) {
		return -1;
	}
	else {
		string step = instructionsQueue.dequeue();
		int left, right;

		if (step[0] == 'P') {
			step.erase(0, 4);
			dataStack.push(stoi(step));
		}

		try {
			switch (step[0]) {

			case 'A':
				left = dataStack.pop();
				right = dataStack.pop();
				dataStack.push(left + right);
				break;

			case 'S':
				right = dataStack.pop();
				left = dataStack.pop();
				dataStack.push(left - right);
				break;

			case 'M':
				left = dataStack.pop();
				right = dataStack.pop();
				dataStack.push(left * right);
				break;

			case 'D':
				right = dataStack.pop();
				if (right == 0) {
					throw runtime_error("division by 0 not allowed");
				}
				else {
					left = dataStack.pop();
					dataStack.push(left / right);
				}
				break;

			case 'C':
				left = dataStack.pop();
				right = dataStack.pop();

				if (left > right) {
					dataStack.push(1);
				}
				else if (left < right) {
					dataStack.push(-1);
				}
				else {
					dataStack.push(0);
				}
				break;
			}
		}
		catch (runtime_error& error) {
			instructionsQueue.clear();
			cout << error.what() << " - invalid program, program terminated\n" << endl;
			return -1;
		}
		return 0;
	}
}

// prints out queue and stack contents, queue then stack
ostream& operator<<(ostream& out, cpu& object) {
	object.instructionsQueue.print(out);
	object.dataStack.print(out);
	return out;
}