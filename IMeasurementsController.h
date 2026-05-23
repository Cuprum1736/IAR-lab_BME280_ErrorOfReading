#ifndef IMEASUREMENTSCONTROLLER_H
#define IMEASUREMENTSCONTROLLER_H

class IMeasurementsController {
public:
    virtual void Update() = 0;
    virtual ~IMeasurementsController() {}
};

#endif