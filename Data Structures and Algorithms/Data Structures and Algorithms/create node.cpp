#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
};

//create node manually
Node* first = new Node();
Node* second = new Node();
Node* third = new Node();

//assign values
first->data = 10;
second->data = 20;
third->data = 30;

//connect nodes

Node* head = first;
first->next = second
second->next = third
third->next = nullptr;

//traversal 
Node* temp = head;
while (temp != nullptr) {
	cout << temp->data << " ";
	temp = temp->next;
}

//constructor
struct Node {
	int data;
	Node* next;

	Node(int val) {
		data = val;
		next = nullptr;
	}
};