CXX     = g++
CXXFLAGS = -std=c++11 -Wall

SRC_DIR      = src
UNIT_DIR     = tests/unit
FUNCIONAL_DIR = tests/funcional
BIN_DIR      = bin

# Alvos principais
all: $(BIN_DIR)/myvensim $(BIN_DIR)/unit $(BIN_DIR)/funcional

# Binário principal
$(BIN_DIR)/myvensim: $(SRC_DIR)/main.cpp $(SRC_DIR)/Sistema.h $(SRC_DIR)/Fluxo.h $(SRC_DIR)/Simulador.h
	$(CXX) $(CXXFLAGS) $< -o $@

# Testes unitários
$(BIN_DIR)/unit: $(UNIT_DIR)/main.cpp $(UNIT_DIR)/unit_tests.cpp $(UNIT_DIR)/unit_tests.h
	$(CXX) $(CXXFLAGS) $(UNIT_DIR)/main.cpp $(UNIT_DIR)/unit_tests.cpp -o $@

# Testes funcionais
$(BIN_DIR)/funcional: $(FUNCIONAL_DIR)/main.cpp $(FUNCIONAL_DIR)/funcional_tests.cpp $(FUNCIONAL_DIR)/funcional_tests.h
	$(CXX) $(CXXFLAGS) $(FUNCIONAL_DIR)/main.cpp $(FUNCIONAL_DIR)/funcional_tests.cpp -o $@

# Roda os testes
test: $(BIN_DIR)/unit $(BIN_DIR)/funcional
	./$(BIN_DIR)/unit
	./$(BIN_DIR)/funcional

clean:
	rm -f $(BIN_DIR)/myvensim $(BIN_DIR)/unit $(BIN_DIR)/funcional

.PHONY: all test clean
