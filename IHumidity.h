#ifndef IHUMIDITY_H
#define IHUMIDITY_H

class IHumidity {
public:
    virtual float GetHumidity() = 0;
    virtual ~IHumidity() {}
};

#endif