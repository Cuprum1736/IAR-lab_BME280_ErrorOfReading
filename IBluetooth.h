#ifndef IBLUETOOTH_H
#define IBLUETOOTH_H

#include <string>

class IBluetooth {
public:
    virtual void Send(const std::string& data) = 0;
    virtual ~IBluetooth() {}
};

#endif