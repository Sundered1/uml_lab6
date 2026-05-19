#include "DoubleArray.h"
#include <iostream>

using namespace std;

DoubleArray::DoubleArray(int size) {
    this->size = size;
    arr = new DoubleData[size];
}

DoubleArray::~DoubleArray() {
    delete[] arr;
}

void DoubleArray::input() {
    for (int i = 0; i < size; i++) {
        cout << "Double element " << i + 1 << ": ";
        arr[i].input();
    }
}

void DoubleArray::print() {
    cout << "Double array:" << endl;

    for (int i = 0; i < size; i++) {
        arr[i].print();
    }
}
