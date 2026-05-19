#ifndef __DOUBLEARRAY_H__
#define __DOUBLEARRAY_H__

#include "DoubleData.h"

class DoubleArray {
private:
    DoubleData* arr;
    int size;

public:
    DoubleArray(int size);
    ~DoubleArray();

    void input();
    void print();
};

#endif
