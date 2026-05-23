#ifndef ITEMPERATURE_H
#define ITEMPERATURE_H

class ITemperature {
public:
    virtual float GetTemperature() = 0;
    virtual ~ITemperature() {}
};

#endif