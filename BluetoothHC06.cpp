#include "BluetoothHC06.h"

BluetoothHC06::BluetoothHC06(ITransfer* transfer) : m_transfer(transfer) {}

void BluetoothHC06::Send(const std::string& data) {
    if (m_transfer) {
        m_transfer->Send(data);
    }
}