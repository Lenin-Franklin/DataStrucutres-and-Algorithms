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

void printList(Node* head) {
	Node* temp = head;
	while (temp != nullptr) {
		cout << temp->data << " ";
		temp = temp->next;
	}
	cout << endl;
}

Node* insertAtEnd(Node* head, int val) {
	Node* newNode = new Node(val);
	if (head == nullptr) {
		return newNode;
	}

	Node* temp = head;

	while (temp->next != nullptr) {
		temp = temp->next;
	}

	temp->next = newNode;
	return head;
}

Node* deleteFirst(Node* head) {
	if (head == nullptr) {
		return nullptr;
	}

	Node* temp = head;

	head = head->next;

	delete temp;
	return head;
}

Node* deleteLast(Node* head) {
	if (head == nullptr) return nullptr; // Empty list

	if (head->next == nullptr) { // Only one node in the list
		delete head;
		return nullptr;
	}

	Node* temp = head; // Traverse to the second last node
	while (temp->next->next != nullptr) temp = temp->next; // temp now points to the second last node

	Node* lastNode = temp->next; // Store the last node to delete it later
	temp->next = nullptr; // Unlink the last node from the list
	delete lastNode; // Delete the last node to free memory
	return head; // Return the head of the modified list
}

int main() {
	Node* head = nullptr;

	head = insertAtEnd(head, 10);
	head = insertAtEnd(head, 20);
	head = insertAtEnd(head, 30);

	printList(head);

	head = deleteFirst(head);

	printList(head);
}