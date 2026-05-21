#include <iostream>
#include <cmath>

#include "../../src/Sistema.h"
#include "../../src/Fluxo.h"
#include "../../src/Simulador.h"

bool closer(double a, double b, double tolerance = 0.1) {
    return fabs(a - b) < tolerance;
}


//Teste Unitario - SISTEMA
void testSistema() {
    std::cout << "=== Teste Unitario Sistema ===" << std::endl;

    System s("A", 100);
    bool c1 = closer(s.getValue(), 100); 
    s.setValue(50);

    bool c2 = closer(s.getValue(), 50);

    std::cout << (c1 && c2 ? "PASSOU\n\n" : "FALHOU\n\n"); 
}


//Teste Unitario - FLUXO
void testFluxo() {
    std::cout << "=== Teste Unitario Fluxo ===" << std::endl;

    System A("A", 100);
    System B("B", 0);

    //lembrar equação padrão 0.01 * origem = 1
    Flow f(&A, &B);

    double valor = f.exe();

    bool c1 = closer(valor, 1.0);

    std::cout << (c1 ? "PASSOU\n\n" : "FALHOU\n\n");//PASSOU
}


//Teste Unitario - SIMULADOR
void testSimulador() {
    std::cout << "=== Teste Unitario Simulador ===" << std::endl;

    System A("A", 100);
    System B("B", 0);

    Flow f(&A, &B);

    Simulator sim(0, 1, 1);

    sim.add(&A);
    sim.add(&B);
    sim.add(&f);

    sim.exe();

    bool c1 = closer(A.getValue(), 99);
    bool c2 = closer(B.getValue(), 1);

    std::cout << (c1 && c2 ? "PASSOU\n\n" : "FALHOU\n\n");
}