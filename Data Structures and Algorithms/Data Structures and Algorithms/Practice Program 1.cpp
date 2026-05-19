/*
* create 4 nodes
* connect them
* traverse and print data
*/

#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;

	Node(int val) {
		data = val;
		next = nullptr;
	}
};

int main() {

	Node* first = new Node(10);
	Node* second = new Node(20);
	Node* third = new Node(30);
	Node* fourth = new Node(40);

	Node* head = first;
	first->next = second;
	second->next = third;
	third->next = fourth;
	fourth->next = nullptr;

	while (head != nullptr) {
		cout << head->data << " ";
		head = head->next;
	}
}