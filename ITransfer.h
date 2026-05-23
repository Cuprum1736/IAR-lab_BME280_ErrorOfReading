#ifndef ITRANSFER_H
#define ITRANSFER_H

#include <string>

class ITransfer {
public:
    virtual void Send(const std::string& data) = 0;
    virtual ~ITransfer() {}
};

#endif