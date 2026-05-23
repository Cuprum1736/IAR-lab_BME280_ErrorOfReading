#ifndef USART_H
#define USART_H

#include "ITransfer.h"
#include <string>

class USART : public ITransfer {
public:
    void Init();
    void Send(const std::string& data) override;
};

#endif