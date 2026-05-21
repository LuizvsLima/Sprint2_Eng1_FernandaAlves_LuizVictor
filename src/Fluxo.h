#ifndef FLUXO_H
#define FLUXO_H

#include "Sistema.h"

// define a classe fluxo
class Flow
{
protected:
    System *from;
    System *to;

public:
    Flow()
    {
        this->from = nullptr;
        this->to = nullptr;
    }

    Flow(System *from, System *to)
    {
        this->from = from;
        this->to = to;
    }

    Flow(const Flow &other)
    {
        this->from = other.from;
        this->to = other.to;
    }

    Flow &operator=(const Flow &other)
    {
        if (this != &other)
        {
            this->from = other.from;
            this->to = other.to;
        }
        return *this;
    }

    virtual ~Flow()
    {
    }

    virtual double exe()
    {
        return 0.01 * from->getValue();
    }

    System *getFrom()
    {
        return from;
    }

    System *getTo()
    {
        return to;
    }
};

class LogisticFlow : public Flow
{
private:
    double pmax;

public:
    LogisticFlow() : Flow()
    {
        this->pmax = 0.0;
    }

    LogisticFlow(System *from, System *to, double pmax)
        : Flow(from, to)
    {
        this->pmax = pmax;
    }

    LogisticFlow(const LogisticFlow &other) : Flow(other)
    {
        this->pmax = other.pmax;
    }

    LogisticFlow &operator=(const LogisticFlow &other)
    {
        if (this != &other)
        {
            Flow::operator=(other);
            this->pmax = other.pmax;
        }
        return *this;
    }

    ~LogisticFlow()
    {
        // nada a liberar
    }

    // esta substituindo o metodo do pai(fluxo)
    double exe() override
    {
        double p = to->getValue();
        return 0.01 * p * (1.0 - p / pmax);
    }
};

#endif
