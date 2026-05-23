#ifndef CALCDEWPOINT_H
#define CALCDEWPOINT_H

#include "IMeasurementsUpdate.h"
#include "IFloatDataProvider.h"
#include "ITemperature.h"
#include "IHumidity.h"
#include "IPressure.h"

class CalcDewPoint : public IMeasurementsUpdate, public IFloatDataProvider {
private:
    ITemperature* m_temp;
    IHumidity* m_hum;
    IPressure* m_pres;
    float m_value;
    
public:
    CalcDewPoint(ITemperature* temp, IHumidity* hum, IPressure* pres);
    void UpdateCalc() override;
    float GetFloatData() override;
};

#endif