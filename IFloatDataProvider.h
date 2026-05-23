#ifndef IFLOATDATAPROVIDER_H
#define IFLOATDATAPROVIDER_H

class IFloatDataProvider {
public:
    virtual float GetFloatData() = 0;
    virtual ~IFloatDataProvider() {}
};

#endif