#pragma once
#include<iostream>

using namespace std;

template<class T>
class clsDynamicArray {

private:
	int _Size;
	T* _TempArray;

	void _Swap(T& A, T& B) {
		T C = A;
		A = B;
		B = C;
	}





public:
	T* OriginalArray;
	clsDynamicArray(int Size=0) {
		if (Size < 0) Size = 0;
		_Size = Size;
		OriginalArray = new T[_Size];
	}
	~clsDynamicArray() {
		delete[]OriginalArray;
		_Size = 0;
	}

	bool SetItem(int index, T value) {
		if (index < 0 || index >= _Size) return false;
		OriginalArray[index] = value;
		return true;
	}
	bool IsEmpty() {
		return (_Size == 0);
	}
	int Size() {
		return _Size;
	}
	void PrintList() {
		for (int i = 0; i < _Size; i++) {
			cout << OriginalArray[i] << " ";
		}
		cout << "\n";
	}

	void Resize(int NewSize) {
		if (NewSize < 0) return;
		_TempArray = new T[NewSize];
		if (NewSize < _Size) _Size = NewSize;
		for (int i = 0; i < _Size; i++) {
			_TempArray[i] = OriginalArray[i];
		}
		_Size = NewSize;
		delete[]OriginalArray;
		OriginalArray = _TempArray;
	}

	T GetItem(int index) {
		if (index < 0 || index >= _Size) return T{};
		return OriginalArray[index];
	}

	void Reverse() {
		for (int i = 0; i < _Size / 2; i++) {
			_Swap(OriginalArray[i], OriginalArray[_Size - 1 - i]);
		}
	}
	void Clear() {
		_Size = 0;
		delete[]OriginalArray;
		OriginalArray = new T[_Size];
	}

	bool DeleteItemAt(int index) {
		if (index < 0 || index >= _Size) return false;
		_Size--;
		_TempArray = new T[_Size];
		for (int i = 0; i < index; i++) {
			_TempArray[i] = OriginalArray[i];
		}
		for (int i = index+1; i <=_Size; i++) {
			_TempArray[i-1] = OriginalArray[i];
		}
		delete[]OriginalArray;
		OriginalArray = _TempArray;
		return true;
	}
	bool DeleteFirstItem() {
		return DeleteItemAt(0);
	}
	bool DeleteLastItem() {
		return DeleteItemAt(_Size-1);
	}

	int Find(T value) {
		for (int i = 0; i < _Size; i++) {
			if (value == OriginalArray[i]) return i;
		}
		return -1;
	}
	bool DeleteItem(T value) {
		int index = Find(value);
		if (index == -1) return false;
			
		return	DeleteItemAt(index);

	}
	bool InsertAt(int index, T value) {
		if (index<0 || index>_Size) return false;
		_Size++;
		_TempArray = new T[_Size];
		for(int i = 0 ; i < index ; i++){
			_TempArray[i] = OriginalArray[i];
		}
		_TempArray[index] = value;
		for (int i = index + 1; i < _Size; i++) {
			_TempArray[i] = OriginalArray[i - 1];
		}
		delete[]OriginalArray;
		OriginalArray = _TempArray;
		return true;
	}

	bool InsertAtBeginning(T value) {
		return InsertAt(0, value);
	}
	bool InsertAtEnd(T value) {
		return InsertAt(_Size, value);
	}

	bool InsertBefore(int index, T value) {
		return InsertAt(index, value);
	}
	bool InsertAfter(int index, T value) {
		if (index >= _Size)
			return InsertAtEnd(value);
		return InsertAt(index + 1, value);
	}
};