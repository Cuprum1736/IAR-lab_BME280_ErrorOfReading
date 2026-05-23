#ifndef BME280_H
#define BME280_H

#include "IBME280.h"
#include "IMeasurementsController.h"
#include "AHardware/I2C/II2C.h"
#include "Application/Repository/IBME280Repository.h"

#define BME280_ADDR     0x76

class BME280 : public IBME280, public IMeasurementsController {
private:
    II2C* m_i2c;
    IBME280Repository* m_repo;
    
    uint8_t ReadReg(uint8_t reg);
    void WriteReg(uint8_t reg, uint8_t value);
    void ReadCalibration();
    void ReadRawData();
    
public:
    BME280(II2C* i2c, IBME280Repository* repo);
    bool Init() override;
    void Update() override;
};

#endif