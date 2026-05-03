#pragma once
#include<iostream>
#include"clsMyQueueArr.h"

using namespace std;
template<class T>
class clsMyStackArr :public clsMyQueueArr<T> {
public:
	void push(T value) {
		this->_MyList.InsertAtBeginning(value);
	}
	void pop() {
		this->_MyList.DeleteLastItem();
	}
	T Top() {
		return this->front();
	}
	T Bottom() {
		return this->back();
	}

};