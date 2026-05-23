#ifndef FORMATER_H
#define FORMATER_H

#include "IFormater.h"

class Formater : public IFormater {
public:
    std::string Format(const std::array<VariableType, 4>& data) override;
};

#endif