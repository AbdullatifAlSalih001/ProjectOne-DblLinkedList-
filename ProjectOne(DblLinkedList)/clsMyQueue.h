#pragma once
#include<iostream>
#include"clsDblLinkedList.h"
using namespace std;
template <class T>
class clsMyQueue 
{
protected:
	clsDblLinkedList<int>_MyList;//Composistion => Object From clsDblLinkedList 

public:
	void push(T item) {
		_MyList.InsertAtEnd(item);
	}
	void pop() {
		_MyList.DeleteFirstNode();
	}

	int Size() {
		return _MyList.Size();
	}

	T front() {
		return _MyList.GetItem(0);
	}


	T back() {
		return _MyList.GetItem(Size() - 1);
	}

	void Print() {
		_MyList.PrintList();
	}
	T GetItem(int index) {
		return _MyList.GetItem(index);
	}

	void Reverse() {
		_MyList.Reverse();
	}

	void UpdateItem(int index, T NewValue) {
		_MyList.UpdateItem(index, NewValue);
	}

	void InsertAfter(int index, T value) {
		_MyList.InsertAfter(index, value);
	}

	void InsertAtFront(T value) {
		_MyList.InsertAtBeginning(value);
	}

	void InsertAtBack(T value) {
		_MyList.InsertAtEnd(value);
	}

	void Clear() {
		_MyList.Clear();
	}
};

