#pragma once
#include <iostream>
#include"clsDynamicArray.h"
template<class T>
class clsMyQueueArr
{
protected:
	clsDynamicArray<T>_MyList;

public:
	void push(T value) {
		_MyList.InsertAtEnd(value);
	}
	void pop() {
		_MyList.DeleteFirstItem();
	}
	void Print() {
		_MyList.PrintList();
	}
	int Size() {
		return _MyList.Size();
	}
	T GetItem(int index) {
		return _MyList.GetItem(index);
	}
	T front() {
		return GetItem(0);
	}
	T back() {
		return GetItem(Size() - 1);
	}
	void Reverse() {
		_MyList.Reverse();
	}
	void UpdateItem(int index, T newValue) {
		_MyList.SetItem(index, newValue);
	}
	bool InsertAfter(int index, T newValue) {
		return _MyList.InsertAfter(index, newValue);
	}
	bool InsertAtFront(T value){
		return _MyList.InsertAtBeginning(value);
	}
	bool InsertAtBack(T value) {
		return _MyList.InsertAtEnd(value);
	}
	void Clear() {
		_MyList.Clear();
	}
};

