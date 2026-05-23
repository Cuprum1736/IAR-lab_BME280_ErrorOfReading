#include "MeasureTask.h"

MeasureTask::MeasureTask(IMeasurementsController* controller, IMeasurementsUpdate** updates, int count)
    : m_controller(controller), m_updates(updates), m_count(count) {}

void MeasureTask::Run() {
    while (1) {
        if (m_controller) {
            m_controller->Update();
        }
        
        for (int i = 0; i < m_count; i++) {
            if (m_updates[i]) {
                m_updates[i]->UpdateCalc();
            }
        }
        
        for (int i = 0; i < 400000; i++) asm("nop");
    }
}