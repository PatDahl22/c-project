# Kompilatorer
CC  = gcc
CXX = g++

# Flaggor
CFLAGS   = -Wall -Wextra -std=c11 -g
CXXFLAGS = -Wall -Wextra -std=c++17 -g

# Programnamn
TARGET = main

# Källfiler
SRC = main.cpp cfile.c cppfile.cpp limits.cpp variabler_data.cpp circumference_circle.cpp courselength.cpp

# Objektfiler (.o)
OBJ = $(SRC:.cpp=.o)
OBJ := $(OBJ:.c=.o)

# Standardmål
all: $(TARGET)

# Länkning (bygger körbar fil)
$(TARGET): $(OBJ)
	$(CXX) $(CXXFLAGS) -o $@ $(OBJ)

# Kompilering för C++-filer
%.o: %.cpp
	$(CXX) $(CXXFLAGS) -c $< -o $@

# Kompilering för C-filer
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

# Rensa
clean:
	rm -f $(OBJ) $(TARGET)

# Kör
run: $(TARGET)
	./$(TARGET)
