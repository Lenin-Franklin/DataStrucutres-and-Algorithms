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

Node* insertAtBeginning(Node* head, int val) {
	Node* newhead = new Node(val);
	newhead->next = head;
	head = newhead;
	return head;
}

void printList(Node* head) {
	Node* temp = head;
	while (temp != nullptr) {
		cout << temp->data << " ";
		temp = temp->next;
	}
	cout << endl;
}

int main() {

	Node* first = new Node(10);
	Node* second = new Node(20);
	Node* third = new Node(30);

	first->next = second;
	second->next = third;

	printList(first);
	first = insertAtBeginning(first, 10);
	printList(first);
	insertAtBeginning(first, 5);
	printList(first);
}