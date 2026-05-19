#include "DoubleData.h"
#include <iostream>

using namespace std;

DoubleData::DoubleData(double data) {
    m_data = data;
}

DoubleData::~DoubleData() {}

void DoubleData::print() {
    cout << m_data << endl;
}

void DoubleData::input() {
    cout << "Enter double value: ";
    cin >> m_data;
}

void DoubleData::setData(double data) {
    m_data = data;
}

double DoubleData::getData() {
    return m_data;
}
