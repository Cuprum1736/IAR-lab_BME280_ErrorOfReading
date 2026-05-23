#include "CalcDewPoint.h"
#include <cmath>

CalcDewPoint::CalcDewPoint(ITemperature* temp, IHumidity* hum, IPressure* pres)
    : m_temp(temp), m_hum(hum), m_pres(pres), m_value(0) {}

void CalcDewPoint::UpdateCalc() {
    float T = m_temp->GetTemperature();
    float RH = m_hum->GetHumidity();
    
    const float a = 17.27f;
    const float b = 237.7f;
    
    float gamma = (a * T) / (b + T) + logf(RH / 100.0f);
    m_value = (b * gamma) / (a - gamma);
}

float CalcDewPoint::GetFloatData() { return m_value; }