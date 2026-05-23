#pragma once

#include <cstdint>

// Адреса регистров датчика BME280 согласно даташиту
namespace RegistersBME280
{
    // Идентификатор чипа
    constexpr uint8_t CHIP_ID_REG    = 0xD0;
    constexpr uint8_t CHIP_ID_VALUE  = 0x60;

    // Сброс
    constexpr uint8_t RESET_REG     = 0xE0;
    constexpr uint8_t RESET_VALUE   = 0xB6;

    // Статус
    constexpr uint8_t STATUS_REG    = 0xF3;

    // ctrl_meas: osrs_t[7:5], osrs_p[4:2], mode[1:0]
    constexpr uint8_t CTRL_MEAS_REG = 0xF4;

    // ctrl_hum:  osrs_h[2:0]
    constexpr uint8_t CTRL_HUM_REG  = 0xF2;

    // config: t_sb[7:5], filter[4:2], spi3w_en[0]
    constexpr uint8_t CONFIG_REG    = 0xF5;

    // ---- Сырые данные давления ----
    constexpr uint8_t PRESS_MSB_REG  = 0xF7;
    constexpr uint8_t PRESS_LSB_REG  = 0xF8;
    constexpr uint8_t PRESS_XLSB_REG = 0xF9;

    // ---- Сырые данные температуры ----
    constexpr uint8_t TEMP_MSB_REG   = 0xFA;
    constexpr uint8_t TEMP_LSB_REG   = 0xFB;
    constexpr uint8_t TEMP_XLSB_REG  = 0xFC;

    // ---- Сырые данные влажности ----
    constexpr uint8_t HUM_MSB_REG    = 0xFD;
    constexpr uint8_t HUM_LSB_REG    = 0xFE;

    // ---- Калибровочные данные блок 1 (температура и давление) ----
    constexpr uint8_t CALIB_T_P_START = 0x88;  // до 0x9F

    // ---- Калибровочные данные блок 2 (влажность) ----
    constexpr uint8_t CALIB_H_START1  = 0xA1;  // dig_H1
    constexpr uint8_t CALIB_H_START2  = 0xE1;  // dig_H2..dig_H6

    // I2C адрес датчика (SDO -> GND => 0x76)
    constexpr uint8_t I2C_ADDR        = 0x76;

    // Режим Normal
    constexpr uint8_t MODE_NORMAL     = 0x03;

    // Oversampling x1 для всех каналов
    constexpr uint8_t OSRS_X1        = 0x01;
}
