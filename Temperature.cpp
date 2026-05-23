#include "Temperature.h"

Temperature::Temperature(IBME280Repository* repo) : m_repo(repo), m_value(0), m_t_fine(0) {}

void Temperature::UpdateCalc() {
    int32_t adc = m_repo->GetTemperatureRaw();
    
    int32_t var1 = (((adc >> 3) - ((int32_t)m_repo->GetDigT1() << 1)) * (int32_t)m_repo->GetDigT2()) >> 11;
    int32_t var2 = ((((adc >> 4) - (int32_t)m_repo->GetDigT1()) * ((adc >> 4) - (int32_t)m_repo->GetDigT1())) >> 12) * (int32_t)m_repo->GetDigT3() >> 14;
    
    m_t_fine = var1 + var2;
    m_value = ((m_t_fine * 5 + 128) >> 8) / 100.0f;
}

float Temperature::GetFloatData() { return m_value; }
float Temperature::GetTemperature() { return m_value; }