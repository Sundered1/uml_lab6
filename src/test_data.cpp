#include "IntData.h"
#include "DoubleData.h"
#include "IntArray.h"
#include "DoubleArray.h"
#include <iostream>

using namespace std;

int main() {
    IntData intValue(10);
    DoubleData doubleValue(15.5);

    cout << "Initial values:" << endl;
    intValue.print();
    doubleValue.print();

    intValue.setData(25);
    doubleValue.setData(36.75);

    cout << endl;
    cout << "Values after setData:" << endl;
    cout << intValue.getData() << endl;
    cout << doubleValue.getData() << endl;

    cout << endl;

    IntArray intArray(3);
    DoubleArray doubleArray(3);

    intArray.input();
    doubleArray.input();

    cout << endl;

    intArray.print();
    doubleArray.print();

    return 0;
}
