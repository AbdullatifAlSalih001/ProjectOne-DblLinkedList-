#pragma once
#include<iostream>

using namespace std;

template <class T>
class clsDblLinkedList
{
protected:
	int _Size = 0;
	

public:
	 class Node {
	public:
		T value;
		Node* next, * prev;
	};
	Node* head = nullptr;
	Node* tail = nullptr;

	void InsertAtBeginning(T value) {
		Node* new_node  = new Node();
		new_node->value = value;
		new_node->prev = nullptr;
		new_node->next = head;
		if (head != nullptr)
			head->prev = new_node;
		else
			tail = new_node;
		head = new_node;
		_Size++;
	}

	void PrintList() {
		Node* current = head;

		while (current != nullptr) {
			cout << current->value << " ";
			current = current->next;
		}
		cout << endl;
	
	}

	Node* Find(T value) {
		Node* current = head;
		while (current != nullptr) {
			if (current->value == value)
				return current;
			current = current->next;
		}
		return nullptr;
	}

	void InsertAfter(Node* current, T value) {
		if (current == nullptr) return;
		Node* new_node = new Node();
		new_node->value = value;
		new_node->prev = current;
		new_node->next = current->next;
		if (current->next != nullptr)
			current->next->prev = new_node;
		current->next = new_node;
		if (new_node->next == nullptr)
			tail = new_node;
		_Size++;
	}

	void InsertAtEnd(T value) {
		Node* new_node = new Node();
		new_node->next = nullptr;
		new_node->value = value;
		tail = new_node;
		if (head == nullptr) {
			head = new_node;
			new_node->prev = nullptr;
			_Size++;
			return;
		}
		Node* current = head;
		while (current->next != nullptr) {
			current = current->next;
		}
		current->next = new_node;
		new_node->prev = current;
		_Size++;
	}

	void DeleteNode(Node* &N1) {
		if (head == nullptr || N1 == nullptr) return;

		if (N1 == head)
			head = head->next;

		if (N1->prev != nullptr)
			N1->prev->next = N1->next;

		if (N1->next != nullptr)
			N1->next->prev = N1->prev;
		else
			tail = tail->prev;
		_Size--;
		delete N1;
	}

	void DeleteFirstNode() {
		if (head == nullptr) {
			return;
		}
		Node* temp = head;
		head = head->next;
		if (head != nullptr) {
			head->prev = nullptr;
		}
		else
			tail = nullptr;
		delete temp;
		_Size--;
	}

	void DeleteLastNode() {
		if (head == nullptr) {
			return;
		}

		if (head->next == nullptr) {
			delete head;
			head = nullptr;
			tail = nullptr;
			_Size--;
			return;
		}

		Node* current = head;
		// we need to find the node before last node.
		while (current->next->next != nullptr)
		{
			current = current->next;
		}

		Node* temp = current->next;
		current->next = nullptr;
		tail = tail->prev;
		delete temp;
		_Size--;
	}

	int Size()
	{
		return _Size;
	}

	bool isEmpty() {
		return (_Size == 0);
	}

	void Clear() {
		while (_Size > 0) {
			DeleteFirstNode();
		}
	}

	void Reverse() {
		Node* current = head, * previous = head;
		Node* temp = nullptr;

		while (current != nullptr) {
			temp = current->prev;
			current->prev = current->next;
			current->next = temp;
			current = current->prev;
		}
		if (temp != nullptr)
			head = temp->prev;
	}
	//TrayAgain

	Node* GetNode(int index) {
		if (index<0 || index > _Size - 1) return nullptr;
		int Counter = 0;
		Node* current = head;
		while ((current->next != nullptr) && (current != nullptr))
		{
			if (Counter == index) break;

			current = current->next;
			Counter++;
		}
		return current;
	}

	T GetItem(int index) {
		Node* ItemNode = GetNode(index);
		return (ItemNode == nullptr) ? T{} : ItemNode->value;
	}

	bool UpdateItem(int index, T NewValue)
	{
		Node* ItemNode = GetNode(index);
		if (ItemNode == nullptr) return false;
		ItemNode->value = NewValue;
		return true;
	}

	bool InsertAfter(int index, T NewValue) {
		Node* ItemNode = GetNode(index);
		if (ItemNode == nullptr) return false;
		InsertAfter(ItemNode, NewValue);
		return true;
	}
};

