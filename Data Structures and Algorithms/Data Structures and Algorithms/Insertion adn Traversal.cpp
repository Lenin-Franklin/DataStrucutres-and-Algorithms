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

int main() {

	Node* first = new Node(10);
	Node* second = new Node(20);
	Node* third = new Node(30);

	first->next = second;
	second->next = third;

	Node* head = first;

	printList(head);

	//INSERT AT BEGINNING
	Node* newNode = new Node(5);
	newNode->next = head;
	head = newNode;
	printList(head);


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