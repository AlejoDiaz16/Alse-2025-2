# Nombre del ejecutable
TARGET = carrito.exe

# Directorios
SRC_DIR = src
INC_DIR = include

# Archivos fuente (.cpp)
SRC = $(wildcard $(SRC_DIR)/*.cpp)

# Compilador y banderas
CXX = g++
CXXFLAGS = -I$(INC_DIR) -Wall -std=c++11

# Regla principal
all: $(TARGET)

$(TARGET): $(SRC)
	$(CXX) $(SRC) $(CXXFLAGS) -o $(TARGET)

# Limpiar archivos compilados
clean:
	rm -f $(TARGET)
