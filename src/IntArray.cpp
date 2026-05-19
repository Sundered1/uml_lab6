#include "IntArray.h"
#include <iostream>

using namespace std;

IntArray::IntArray(int size) {
    this->size = size;
    arr = new IntData[size];
}

IntArray::~IntArray() {
    delete[] arr;
}

void IntArray::input() {
    for (int i = 0; i < size; i++) {
        cout << "Int element " << i + 1 << ": ";
        arr[i].input();
    }
}

void IntArray::print() {
    cout << "Integer array:" << endl;

    for (int i = 0; i < size; i++) {
        arr[i].print();
    }
}
