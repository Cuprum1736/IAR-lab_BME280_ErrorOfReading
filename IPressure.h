#ifndef IPRESSURE_H
#define IPRESSURE_H

class IPressure {
public:
    virtual float GetPressure() = 0;
    virtual ~IPressure() {}
};

#endif