#pragma once
#include <string>
#include <vector>
#include <memory>
#include <iostream>
#include <fstream>
#include <stdexcept>
#include <cctype>

using namespace std;

// linkedlist class holds a collection of data of the specified type
template <typename type>
class linkedlist {
	
private:
	// private Node class
	class Node {
	public:
		// data stored
		type value;
		// data->next
		shared_ptr<Node> next;
		
		Node(type id) {
			value = id;
		}
	};

	// handles to data for the list
	shared_ptr<Node> top;
	shared_ptr<Node> back;
	// number of items in the list
	int count;

public:
	// default constructor
	linkedlist() {
		top = nullptr;
		back = nullptr;
		count = 0;
	}
	
	// destrucotr
	~linkedlist() {
		clear();
	}
	
	// returns numer of items in the list
	int size() {
		return count;
	}
	
	// clears the list to become empty
	void clear() {
		top = nullptr;
		back = nullptr;
		count = 0;
	}
	
	// inserts item at front of list
	void push_front(type item) {
		if (top == nullptr) {
			top = make_shared<Node>(item);
			back = top;
		}
		else {
			auto temp = top;
			top = make_shared<Node>(item);
			top->next = temp;
		}
		count++;
	}
	
	// inserts item and the back of the list
	void push_back(type item) {
		if (top == nullptr) {
			top = make_shared<Node>(item);
			back = top;
		}
		else {
			back->next = make_shared<Node>(item);
			back = back->next;
		}
		count++;
	}
	
	// removes and returns the first item of the list
	// error is thrown if the list is empty
	type pop() {
		if (count > 1) {
			auto temp = top;
			top = top->next;
			count--;
			return temp->value;
		}
		else if (count == 1) {
			auto temp = top;
			clear();
			return temp->value;
		}
		else {
			throw runtime_error("invalid pop, empty list");
		}
	}
	
	// prints out contents of list from start to end (top to back)
	friend ostream& operator<<(ostream& out, linkedlist& list) {

		if (list.count == 0) {
			out << "empty" << endl;
		}
		else {
			auto it = list.top;
			while (it != nullptr) {
				out << it->value << endl;
				it = it->next;
			}
		}
		return out;
	}
};
