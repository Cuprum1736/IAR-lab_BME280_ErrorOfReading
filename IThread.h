#ifndef ITHREAD_H
#define ITHREAD_H

class IThread {
public:
    virtual void Run() = 0;
    virtual ~IThread() {}
};

#endif