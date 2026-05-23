#ifndef MEASURETASK_H
#define MEASURETASK_H

#include "IThread.h"
#include "Application/BME280/IMeasurementsController.h"
#include "Application/Measurements/IMeasurementsUpdate.h"

class MeasureTask : public IThread {
private:
    IMeasurementsController* m_controller;
    IMeasurementsUpdate** m_updates;
    int m_count;
    
public:
    MeasureTask(IMeasurementsController* controller, IMeasurementsUpdate** updates, int count);
    void Run() override;
};

#endif