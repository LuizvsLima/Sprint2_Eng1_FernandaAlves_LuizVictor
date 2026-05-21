#include <iostream>
#include <cmath> //fabs que calcula o modulo

//importando as bibliotecas
#include "../../src/Sistema.h"
#include "../../src/Fluxo.h"
#include "../../src/Simulador.h"


bool closer(double a, double b, double tolerance = 0.1) {
    return fabs(a - b) < tolerance;
}

//Teste 1 EXPONENCIAL

void exponentialFuncionalTest() {
    std::cout << "=== TESTE 1: Modelo Exponencial ===" << std::endl;

    System pop1("pop1", 100.0);
    System pop2("pop2", 0.0);

    Simulator sim(0, 100, 1);

    sim.add(&pop1);
    sim.add(&pop2);

    Flow fluxo(&pop1, &pop2);
    sim.add(&fluxo);

    sim.exe();

    bool c1 = closer(pop1.getValue(), 36.60);//confere se pop1 aproxima do valor esperado
    bool c2 = closer(pop2.getValue(), 63.40);//confere se pop2 aproxima do valor esperado

    std::cout << (c1 && c2 ? "PASSOU\n\n" : "FALHOU\n\n");
}


//Teste 2 - LOGISTICO 
void logisticalFuncionalTest() {
    std::cout << "=== TESTE 2: Modelo Logistico ===" << std::endl;

    System p1("p1", 100.0);
    System p2("p2", 10.0);

    LogisticFlow flow(&p1, &p2, 70);

    Simulator sim(0, 100, 1);

    sim.add(&p1);
    sim.add(&p2);
    sim.add(&flow);

    sim.exe();

    bool c1 = closer(p2.getValue(), 21.78);
    bool c2 = closer(p1.getValue(), 88.22);

    std::cout << (c1 && c2 ? "PASSOU\n\n" : "FALHOU\n\n");
}


//Teste 3 - REDE COMPLEXA
void complexFuncionalTest() {
    std::cout << "=== TESTE 3: Rede Q ===" << std::endl;

    System Q1("Q1",100);
    System Q2("Q2",0);
    System Q3("Q3",100);
    System Q4("Q4",0);
    System Q5("Q5",0);

    Simulator sim(0,100,1);

    sim.add(&Q1);
    sim.add(&Q2);
    sim.add(&Q3);
    sim.add(&Q4);
    sim.add(&Q5);

    Flow f(&Q1,&Q2);
    Flow g(&Q1,&Q3);
    Flow r(&Q2,&Q5);
    Flow t(&Q2,&Q3);
    Flow u(&Q3,&Q4);
    Flow v(&Q4,&Q1);

    sim.add(&f);
    sim.add(&g);
    sim.add(&r);
    sim.add(&t);
    sim.add(&u);
    sim.add(&v);


    sim.exe();

    bool c1 = closer(Q1.getValue(),31.85);
    bool c2 = closer(Q2.getValue(),18.40);
    bool c3 = closer(Q3.getValue(),77.11);
    bool c4 = closer(Q4.getValue(),56.17);
    bool c5 = closer(Q5.getValue(),16.46);

    std::cout << (c1&&c2&&c3&&c4&&c5 ? "PASSOU\n\n" : "FALHOU\n\n");
}