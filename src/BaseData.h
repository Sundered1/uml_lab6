#ifndef __BASEDATA_H__
#define __BASEDATA_H__

class BaseData {
public:
    BaseData();
    virtual ~BaseData();

    virtual void print() = 0;
    virtual void input() = 0;
};

#endif
