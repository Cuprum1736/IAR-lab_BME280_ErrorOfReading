#ifndef BLUETOOTHC06_H
#define BLUETOOTHC06_H

#include "IBluetooth.h"
#include "AHardware/USART/ITransfer.h"

class BluetoothHC06 : public IBluetooth {
private:
    ITransfer* m_transfer;
    
public:
    BluetoothHC06(ITransfer* transfer);
    void Send(const std::string& data) override;
};

#endif