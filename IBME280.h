#ifndef IBME280_H
#define IBME280_H

class IBME280 {
public:
    virtual bool Init() = 0;
    virtual void Update() = 0;
    virtual ~IBME280() {}
};

#endif