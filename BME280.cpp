#include "BME280.h"

BME280::BME280(II2C* i2c, IBME280Repository* repo) : m_i2c(i2c), m_repo(repo) {}

uint8_t BME280::ReadReg(uint8_t reg) {
    uint8_t value = 0;
    m_i2c->ReadBytes(BME280_ADDR, reg, &value, 1);
    return value;
}

void BME280::WriteReg(uint8_t reg, uint8_t value) {
    m_i2c->WriteByte(BME280_ADDR, reg, value);
}

void BME280::ReadCalibration() {
    uint8_t buf[24];
    m_i2c->ReadBytes(BME280_ADDR, 0x88, buf, 24);
    
    m_repo->SetDigT1((buf[1] << 8) | buf[0]);
    m_repo->SetDigT2((buf[3] << 8) | buf[2]);
    m_repo->SetDigT3((buf[5] << 8) | buf[4]);
    m_repo->SetDigP1((buf[7] << 8) | buf[6]);
    m_repo->SetDigP2((buf[9] << 8) | buf[8]);
    m_repo->SetDigP3((buf[11] << 8) | buf[10]);
    m_repo->SetDigP4((buf[13] << 8) | buf[12]);
    m_repo->SetDigP5((buf[15] << 8) | buf[14]);
    m_repo->SetDigP6((buf[17] << 8) | buf[16]);
    m_repo->SetDigP7((buf[19] << 8) | buf[18]);
    m_repo->SetDigP8((buf[21] << 8) | buf[20]);
    m_repo->SetDigP9((buf[23] << 8) | buf[22]);
    
    m_repo->SetDigH1(ReadReg(0xA1));
    
    m_i2c->ReadBytes(BME280_ADDR, 0xE1, buf, 7);
    m_repo->SetDigH2((buf[1] << 8) | buf[0]);
    m_repo->SetDigH3(buf[2]);
    m_repo->SetDigH4((buf[3] << 4) | (buf[4] & 0x0F));
    m_repo->SetDigH5((buf[5] << 4) | ((buf[4] >> 4) & 0x0F));
    m_repo->SetDigH6(buf[6]);
}

void BME280::ReadRawData() {
    uint8_t data[8];
    m_i2c->ReadBytes(BME280_ADDR, 0xF7, data, 8);
    
    m_repo->SetPressureRaw((data[0] << 12) | (data[1] << 4) | (data[2] >> 4));
    m_repo->SetTemperatureRaw((data[3] << 12) | (data[4] << 4) | (data[5] >> 4));
    m_repo->SetHumidityRaw((data[6] << 8) | data[7]);
}

bool BME280::Init() {
    if (ReadReg(0xD0) != 0x60) return false;
    
    WriteReg(0xE0, 0xB6);
    for (int i = 0; i < 200000; i++) asm("nop");
    
    ReadCalibration();
    
    WriteReg(0xF2, 0x01);
    WriteReg(0xF4, 0x27);
    WriteReg(0xF5, 0x00);
    
    return true;
}

void BME280::Update() {
    ReadRawData();
}