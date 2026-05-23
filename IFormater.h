#ifndef IFORMATER_H
#define IFORMATER_H

#include <string>
#include <array>
#include "Common/Types.h"

class IFormater {
public:
    virtual std::string Format(const std::array<VariableType, 4>& data) = 0;
    virtual ~IFormater() {}
};

#endif