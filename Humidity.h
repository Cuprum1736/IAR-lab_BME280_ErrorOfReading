#ifndef HUMIDITY_H
#define HUMIDITY_H

#include "IMeasurementsUpdate.h"
#include "IFloatDataProvider.h"
#include "IHumidity.h"
#include "Temperature.h"

class Humidity : public IMeasurementsUpdate, public IFloatDataProvider, public IHumidity {
private:
    IBME280Repository* m_repo;
    Temperature* m_temp;
    float m_value;
    
public:
    Humidity(IBME280Repository* repo, Temperature* temp);
    void UpdateCalc() override;
    float GetFloatData() override;
    float GetHumidity() override;
};

#endif