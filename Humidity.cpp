#include "Humidity.h"

Humidity::Humidity(IBME280Repository* repo, Temperature* temp) : m_repo(repo), m_temp(temp), m_value(0) {}

void Humidity::UpdateCalc() {
    int32_t adc = m_repo->GetHumidityRaw();
    int32_t t_fine = m_temp->GetTFine();
    
    int32_t var1 = t_fine - 76800;
    var1 = (((adc << 14) - (m_repo->GetDigH4() << 20) - (m_repo->GetDigH5() * var1)) + 16384) >> 15;
    var1 = var1 * ((((((var1 * m_repo->GetDigH6()) >> 10) * ((var1 * m_repo->GetDigH3()) >> 11) + 32768) >> 10) + 2097152) * m_repo->GetDigH2() + 8192) >> 14;
    var1 = var1 - ((((var1 >> 15) * (var1 >> 15)) >> 7) * m_repo->GetDigH1() >> 4);
    
    if (var1 < 0) var1 = 0;
    if (var1 > 419430400) var1 = 419430400;
    
    m_value = (var1 >> 12) / 1024.0f;
    if (m_value > 100) m_value = 100;
    if (m_value < 0) m_value = 0;
}

float Humidity::GetFloatData() { return m_value; }
float Humidity::GetHumidity() { return m_value; }