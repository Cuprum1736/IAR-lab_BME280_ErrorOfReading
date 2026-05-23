#include "Formater.h"
#include <cstdio>

std::string Formater::Format(const std::array<VariableType, 4>& data) {
    char buffer[200];
    snprintf(buffer, sizeof(buffer),
             "%s: %06.2f %s %s: %05.2f %% %s: %06.2f C %s: %06.2f C\r\n",
             data[0].name, (double)data[0].value, data[0].unit,
             data[1].name, (double)data[1].value,
             data[2].name, (double)data[2].value,
             data[3].name, (double)data[3].value);
    return std::string(buffer);
}