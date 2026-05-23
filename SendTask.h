#ifndef SENDTASK_H
#define SENDTASK_H

#include "IThread.h"
#include "Application/Formater/IFormater.h"
#include "Application/Bluetooth/IBluetooth.h"
#include "Application/Measurements/IFloatDataProvider.h"
#include "Common/Types.h"

class SendTask : public IThread {
private:
    IFormater* m_formater;
    IBluetooth* m_bluetooth;
    IFloatDataProvider** m_providers;
    int m_count;
    
public:
    SendTask(IFormater* formater, IBluetooth* bluetooth, IFloatDataProvider** providers, int count);
    void Run() override;
};

#endif