# MyVensim — BCC322 Engenharia de Software I

Framework C++ para simulações baseadas na Teoria Geral de Sistemas.

Uma API em C++ que permite simular modelos de Dinâmica de Sistemas, onde:

- **Sistemas** (estoques): acumulam energia ou matéria
- **Fluxos**: transportam essa energia entre os sistemas
- **Simulador**: executa o modelo passo a passo no tempo

---

## Pré-requisitos

Ter o compilador `g++` instalado. No Linux (Ubuntu/Debian):

```bash
sudo apt update && sudo apt install g++ make -y
```

---

## Como rodar

**Passo 1 — Entre na pasta myvensim:**

```bash
cd myvensim
```

### Com Makefile (recomendado)

Compilar tudo de uma vez:
```bash
make
```

Rodar todos os testes:
```bash
make test
```

Rodar só o main:
```bash
./bin/myvensim
```

Limpar os binários gerados:
```bash
make clean
```

---

### Sem Makefile (manual)

**Main:**
```bash
g++ -std=c++11 -o bin/myvensim src/main.cpp
./bin/myvensim
```

**Testes unitários:**
```bash
g++ -std=c++11 -o bin/unit tests/unit/main.cpp tests/unit/unit_tests.cpp
./bin/unit
```

**Testes funcionais:**
```bash
g++ -std=c++11 -o bin/funcional tests/funcional/main.cpp tests/funcional/funcional_tests.cpp
./bin/funcional
```

---

## Saída esperada

```
=== Teste Unitario Sistema ===
PASSOU

=== Teste Unitario Fluxo ===
PASSOU

=== Teste Unitario Simulador ===
PASSOU

=== TESTE 1: Modelo Exponencial ===
PASSOU

=== TESTE 2: Modelo Logistico ===
PASSOU

=== TESTE 3: Rede Q ===
PASSOU
```
