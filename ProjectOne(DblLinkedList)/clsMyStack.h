
/*
	------------------->Repeat
*/

#include<iostream>
#include"clsMyQueue.h"

template<class T>
class clsMyStack :public clsMyQueue<T> {

public:
	void push(T value) {
		clsMyQueue<T>::_MyList.InsertAtBeginning(value);
	}
	T Top() {
		return this->front();
	}
	T Bottom() {
		return this->back();
	}

};