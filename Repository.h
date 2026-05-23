#ifndef REPOSITORY_H
#define REPOSITORY_H

#include "IBME280Repository.h"

class Repository : public IBME280Repository {
private:
    int32_t m_tempRaw, m_humRaw, m_presRaw;
    uint16_t m_digT1, m_digP1;
    int16_t m_digT2, m_digT3, m_digP2, m_digP3, m_digP4, m_digP5, m_digP6, m_digP7, m_digP8, m_digP9;
    uint8_t m_digH1, m_digH3;
    int16_t m_digH2, m_digH4, m_digH5;
    int8_t m_digH6;
    
public:
    Repository();
    
    int32_t GetTemperatureRaw() override { return m_tempRaw; }
    void SetTemperatureRaw(int32_t val) override { m_tempRaw = val; }
    int32_t GetHumidityRaw() override { return m_humRaw; }
    void SetHumidityRaw(int32_t val) override { m_humRaw = val; }
    int32_t GetPressureRaw() override { return m_presRaw; }
    void SetPressureRaw(int32_t val) override { m_presRaw = val; }
    
    uint16_t GetDigT1() override { return m_digT1; }
    int16_t GetDigT2() override { return m_digT2; }
    int16_t GetDigT3() override { return m_digT3; }
    void SetDigT1(uint16_t val) override { m_digT1 = val; }
    void SetDigT2(int16_t val) override { m_digT2 = val; }
    void SetDigT3(int16_t val) override { m_digT3 = val; }
    
    uint16_t GetDigP1() override { return m_digP1; }
    int16_t GetDigP2() override { return m_digP2; }
    int16_t GetDigP3() override { return m_digP3; }
    int16_t GetDigP4() override { return m_digP4; }
    int16_t GetDigP5() override { return m_digP5; }
    int16_t GetDigP6() override { return m_digP6; }
    int16_t GetDigP7() override { return m_digP7; }
    int16_t GetDigP8() override { return m_digP8; }
    int16_t GetDigP9() override { return m_digP9; }
    void SetDigP1(uint16_t val) override { m_digP1 = val; }
    void SetDigP2(int16_t val) override { m_digP2 = val; }
    void SetDigP3(int16_t val) override { m_digP3 = val; }
    void SetDigP4(int16_t val) override { m_digP4 = val; }
    void SetDigP5(int16_t val) override { m_digP5 = val; }
    void SetDigP6(int16_t val) override { m_digP6 = val; }
    void SetDigP7(int16_t val) override { m_digP7 = val; }
    void SetDigP8(int16_t val) override { m_digP8 = val; }
    void SetDigP9(int16_t val) override { m_digP9 = val; }
    
    uint8_t GetDigH1() override { return m_digH1; }
    int16_t GetDigH2() override { return m_digH2; }
    uint8_t GetDigH3() override { return m_digH3; }
    int16_t GetDigH4() override { return m_digH4; }
    int16_t GetDigH5() override { return m_digH5; }
    int8_t GetDigH6() override { return m_digH6; }
    void SetDigH1(uint8_t val) override { m_digH1 = val; }
    void SetDigH2(int16_t val) override { m_digH2 = val; }
    void SetDigH3(uint8_t val) override { m_digH3 = val; }
    void SetDigH4(int16_t val) override { m_digH4 = val; }
    void SetDigH5(int16_t val) override { m_digH5 = val; }
    void SetDigH6(int8_t val) override { m_digH6 = val; }
};

#endif