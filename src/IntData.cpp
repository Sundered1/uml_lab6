#include "IntData.h"
#include <iostream>

using namespace std;

IntData::IntData(int data) {
    m_data = data;
}

IntData::~IntData() {}

void IntData::print() {
    cout << m_data << endl;
}

void IntData::input() {
    cout << "Enter integer value: ";
    cin >> m_data;
}

void IntData::setData(int data) {
    m_data = data;
}

int IntData::getData() {
    return m_data;
}
