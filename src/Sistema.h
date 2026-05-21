#ifndef SISTEMA_H
#define SISTEMA_H

#include <string>

// cria classe sistema
class System
{
private:
    std::string name;
    double value;
    double initialValue;

public:
    System()
    {
        this->name = "";
        this->value = 0.0;
        this->initialValue = 0.0;
    }

    // construtor com parametros,quando o  usuario chama na main definindo valores
    System(std::string name, double initialValue)
    {
        this->name = name;
        this->value = initialValue;
        this->initialValue = initialValue;
    }

    // construtor de copia,cria um valor B copiando os valores de A,nao existe
    System(const System &other)
    {
        this->name = other.name;
        this->value = other.value;
        this->initialValue = other.initialValue;
    }

    // operador de atribuição,ja existe
    System &operator=(const System &other)
    {
        if (this != &other)
        {
            this->name = other.name;
            this->value = other.value;
            this->initialValue = other.initialValue;
        }
        return *this;
    }

    ~System()
    {
        // nada a liberar, pois n tem alocação dinamica
    }

    double getValue()
    {
        return value;
    }

    void setValue(double v)
    {
        value = v;
    }

    std::string getName()
    {
        return name;
    }

    void reset()
    {
        value = initialValue;
    }
};

#endif
