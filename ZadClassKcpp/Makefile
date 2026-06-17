CXX = g++
CXXFLAGS = -Wall -Wextra -std=c++17 -Iinclude

TARGET = program.exe

SRC = main.cpp \
      src/ZadKcpp.cc \
      src/ZadArytmetykaWskaznikowSuma.cc \
      src/ZadMetodyAbstrakcyjne.cc \
      src/ZadOperatoryPrzypisania.cc \
      src/ZadParzystosc.cc \
      src/ZadPetle.cc \
      src/ZadSilnia.cc \
      src/ZadStudent.cc \
      src/ZadTabelaFormat.cc \
      src/ZadTemperaturaFormat.cc \
      src/ZadPrzeciazeniePole.cc

OBJ = $(SRC:.cc=.o)
OBJ := $(OBJ:.cpp=.o)

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CXX) $(OBJ) -o $(TARGET)

%.o: %.cc
	$(CXX) $(CXXFLAGS) -c $< -o $@

%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

clean:
	-del /Q main.o 2>nul
	-del /Q src\*.o 2>nul
	-del /Q $(TARGET) 2>nul

.PHONY: all clean