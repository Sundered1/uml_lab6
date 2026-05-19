#ifndef __INTARRAY_H__
#define __INTARRAY_H__

#include "IntData.h"

class IntArray {
private:
    IntData* arr;
    int size;

public:
    IntArray(int size);
    ~IntArray();

    void input();
    void print();
};

#endif
