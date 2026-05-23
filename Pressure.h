#ifndef PRESSURE_H
#define PRESSURE_H

#include "IMeasurementsUpdate.h"
#include "IFloatDataProvider.h"
#include "IPressure.h"
#include "Temperature.h"

class Pressure : public IMeasurementsUpdate, public IFloatDataProvider, public IPressure {
private:
    IBME280Repository* m_repo;
    Temperature* m_temp;
    float m_value;
    
public:
    Pressure(IBME280Repository* repo, Temperature* temp);
    void UpdateCalc() override;
    float GetFloatData() override;
    float GetPressure() override;
};

#endif