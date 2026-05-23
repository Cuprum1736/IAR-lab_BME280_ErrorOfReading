#include "Pressure.h"

Pressure::Pressure(IBME280Repository* repo, Temperature* temp) : m_repo(repo), m_temp(temp), m_value(0) {}

void Pressure::UpdateCalc() {
    int32_t adc = m_repo->GetPressureRaw();
    int32_t t_fine = m_temp->GetTFine();
    
    int64_t var1 = (int64_t)t_fine - 128000;
    int64_t var2 = var1 * var1 * (int64_t)m_repo->GetDigP6();
    var2 = var2 + (var1 * (int64_t)m_repo->GetDigP5() << 17);
    var2 = var2 + ((int64_t)m_repo->GetDigP4() << 35);
    
    var1 = ((var1 * var1 * (int64_t)m_repo->GetDigP3()) >> 8) + ((var1 * (int64_t)m_repo->GetDigP2()) << 12);
    var1 = ((((int64_t)1 << 47) + var1) * (int64_t)m_repo->GetDigP1()) >> 33;
    
    if (var1 == 0) return;
    
    int64_t p = 1048576 - adc;
    p = ((p << 31) - var2) * 3125 / var1;
    
    var1 = ((int64_t)m_repo->GetDigP9() * (p >> 13) * (p >> 13)) >> 25;
    var2 = ((int64_t)m_repo->GetDigP8() * p) >> 19;
    
    p = ((p + var1 + var2) >> 8) + ((int64_t)m_repo->GetDigP7() << 4);
    
    m_value = (p / 256.0f) / 100.0f;
}

float Pressure::GetFloatData() { return m_value; }
float Pressure::GetPressure() { return m_value; }