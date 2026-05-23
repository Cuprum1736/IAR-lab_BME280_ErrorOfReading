#ifndef TEMPERATURE_H
#define TEMPERATURE_H

#include "IMeasurementsUpdate.h"
#include "IFloatDataProvider.h"
#include "ITemperature.h"
#include "Application/Repository/IBME280Repository.h"

class Temperature : public IMeasurementsUpdate, public IFloatDataProvider, public ITemperature {
private:
    IBME280Repository* m_repo;
    float m_value;
    int32_t m_t_fine;
    
public:
    Temperature(IBME280Repository* repo);
    void UpdateCalc() override;
    float GetFloatData() override;
    float GetTemperature() override;
    int32_t GetTFine() const { return m_t_fine; }
};

#endif