Node* removeNthFromEnd(Node* head, int n) {
	Node* dummy = new Node(-1);

	dummy->next = head;


	Node* slow = dummy;
	Node* fast = dummy;

	for (int i = 0;i <= n;i++) {
		fast = fast->next;
	}

	while (fast != nullptr) {
		slow = slow->next;
		fast = fast->next;
	}

	Node* deleteNode = slow->next;

	slow->next = slow->next->next;

	delete deleteNode;

	return dummy->next;
}