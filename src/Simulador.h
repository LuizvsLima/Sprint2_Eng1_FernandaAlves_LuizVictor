#ifndef SIMULADOR_H
#define SIMULADOR_H

#include <vector>
#include "Sistema.h"
#include "Fluxo.h"

class Simulator
{
private:
    // declarando parametros
    double tInitial;
    double tFinal;
    double step;
    std::vector<System *> systems;
    std::vector<Flow *> flows;

public:
    Simulator()
    {
        this->tInitial = 0.0;
        this->tFinal = 0.0;
        this->step = 1.0;
    }

    // construtor por parametros
    Simulator(double tInicial, double tFinal, double step)
    {
        this->tInitial = tInicial;
        this->tFinal = tFinal;
        this->step = step;
    }

    // construtor por copia
    Simulator(const Simulator &outro)
    {
        this->tInitial = outro.tInitial;
        this->tFinal = outro.tFinal;
        this->step = outro.step;
        this->systems = outro.systems;
        this->flows = outro.flows;
    }

    // construtor por atribuição
    Simulator &operator=(const Simulator &outro)
    {
        if (this != &outro)
        {
            this->tInitial = outro.tInitial;
            this->tFinal = outro.tFinal;
            this->step = outro.step;
            this->systems = outro.systems;
            this->flows = outro.flows;
        }
        return *this;
    }

    ~Simulator()
    {
        // vector é destruído automaticamente
    }

    void add(System *s)
    {
        systems.push_back(s);
    }

    void add(Flow *f)
    {
        flows.push_back(f);
    }

    // LOOP PRINCIPAL
    void exe()
    {
        for (double time = tInitial; time < tFinal; time += step)
        { // for que roda de passo por passo

            // calcula todos os fluxos e guarda antes de atualizar qualquer sistema
            std::vector<double> values(flows.size());

            for (int i = 0; i < (int)flows.size(); i++)
            { // loop rodando fluxos
                values[i] = flows[i]->exe();
            }

            // PASSO 2: atualiza os sistemas
            for (int i = 0; i < (int)flows.size(); i++)
            {
                System *orig = flows[i]->getFrom();
                System *dest = flows[i]->getTo();

                if (orig != nullptr)
                    orig->setValue(orig->getValue() - values[i]);
                if (dest != nullptr)
                    dest->setValue(dest->getValue() + values[i]);
            }
        }
    }
};

#endif
