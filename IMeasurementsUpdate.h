#ifndef IMEASUREMENTSUPDATE_H
#define IMEASUREMENTSUPDATE_H

class IMeasurementsUpdate {
public:
    virtual void UpdateCalc() = 0;
    virtual ~IMeasurementsUpdate() {}
};

#endif