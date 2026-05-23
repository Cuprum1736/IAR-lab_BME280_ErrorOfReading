#include "SendTask.h"
#include <array>

SendTask::SendTask(IFormater* formater, IBluetooth* bluetooth, IFloatDataProvider** providers, int count)
    : m_formater(formater), m_bluetooth(bluetooth), m_providers(providers), m_count(count) {}

void SendTask::Run() {
    const char* names[] = {"????????", "?????????", "???????????", "????? ????"};
    const char* units[] = {"???", "%", "C", "C"};
    
    while (1) {
        std::array<VariableType, 4> data;
        
        for (int i = 0; i < m_count && i < 4; i++) {
            if (m_providers[i]) {
                data[i] = {names[i], m_providers[i]->GetFloatData(), units[i]};
            }
        }
        
        if (m_formater && m_bluetooth) {
            std::string result = m_formater->Format(data);
            m_bluetooth->Send(result);
        }
        
        for (int i = 0; i < 4000000; i++) asm("nop");
    }
}