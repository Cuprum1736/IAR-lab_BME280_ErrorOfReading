#ifndef IREPOSITORY_H
#define IREPOSITORY_H

#include <stdint.h>

class IRepository {
public:
    // ????? ?????? ???
    virtual int32_t GetTemperatureRaw() = 0;
    virtual void SetTemperatureRaw(int32_t value) = 0;
    virtual int32_t GetHumidityRaw() = 0;
    virtual void SetHumidityRaw(int32_t value) = 0;
    virtual int32_t GetPressureRaw() = 0;
    virtual void SetPressureRaw(int32_t value) = 0;
    
    // ?????????? ???????????
    virtual uint16_t GetDigT1() = 0;
    virtual int16_t GetDigT2() = 0;
    virtual int16_t GetDigT3() = 0;
    virtual void SetDigT1(uint16_t val) = 0;
    virtual void SetDigT2(int16_t val) = 0;
    virtual void SetDigT3(int16_t val) = 0;
    
    // ?????????? ????????
    virtual uint16_t GetDigP1() = 0;
    virtual int16_t GetDigP2() = 0;
    virtual int16_t GetDigP3() = 0;
    virtual int16_t GetDigP4() = 0;
    virtual int16_t GetDigP5() = 0;
    virtual int16_t GetDigP6() = 0;
    virtual int16_t GetDigP7() = 0;
    virtual int16_t GetDigP8() = 0;
    virtual int16_t GetDigP9() = 0;
    virtual void SetDigP1(uint16_t val) = 0;
    virtual void SetDigP2(int16_t val) = 0;
    virtual void SetDigP3(int16_t val) = 0;
    virtual void SetDigP4(int16_t val) = 0;
    virtual void SetDigP5(int16_t val) = 0;
    virtual void SetDigP6(int16_t val) = 0;
    virtual void SetDigP7(int16_t val) = 0;
    virtual void SetDigP8(int16_t val) = 0;
    virtual void SetDigP9(int16_t val) = 0;
    
    // ?????????? ?????????
    virtual uint8_t GetDigH1() = 0;
    virtual int16_t GetDigH2() = 0;
    virtual uint8_t GetDigH3() = 0;
    virtual int16_t GetDigH4() = 0;
    virtual int16_t GetDigH5() = 0;
    virtual int8_t GetDigH6() = 0;
    virtual void SetDigH1(uint8_t val) = 0;
    virtual void SetDigH2(int16_t val) = 0;
    virtual void SetDigH3(uint8_t val) = 0;
    virtual void SetDigH4(int16_t val) = 0;
    virtual void SetDigH5(int16_t val) = 0;
    virtual void SetDigH6(int8_t val) = 0;
    
    virtual ~IRepository() {}
};

#endif // IREPOSITORY_H