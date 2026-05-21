#include <iostream>
using namespace std;

struct Node {
	int data;
	Node* next;
	Node(int val) : data(val), next(nullptr) {}
};

void printList(Node* head)
{
	Node* temp = head;
	while (temp != nullptr) {
		cout << temp->data << " ";
		temp = temp->next;
	}
	cout << endl;
}

Node* reverseList(Node* head) {
	Node* prev = nullptr;
	Node* current = head;
	Node* next = nullptr;

	while (current != nullptr) {
		next = current->next;
		current->next = prev;
		prev = current;
		current = next;
	}

	return prev;

}

int main()
{
	Node* head = new Node(1);
	head->next = new Node(2);
	head->next->next = new Node(3);
	head->next->next->next = new Node(4);
	cout << "Original List: ";
	printList(head);
	head = reverseList(head);
	cout << "Reversed List: ";
	printList(head);
	return 0;
}