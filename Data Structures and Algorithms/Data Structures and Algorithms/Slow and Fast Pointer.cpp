#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
	Node(int val) : data(val), next(nullptr){}
};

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

void printList(Node* head) {
	while (head != nullptr) {
		cout << head->data << " ";
		head = head->next;
	}
	cout << endl;
}

Node* findMiddle(Node* head) {
	Node* slow = head;
	Node* fast = head;

	while (fast != nullptr && fast->next != nullptr) {
		slow = slow->next;
		fast = fast->next->next;
	}
	return slow;
}

int main() {

	Node* head = nullptr;

	head = insertAtEnd(head, 10);
	head = insertAtEnd(head, 20);
	head = insertAtEnd(head, 30);

	printList(head);

	Node* middle = findMiddle(head);

	cout << "Middle: " << middle->data << endl;
}