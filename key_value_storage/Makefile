CC = gcc
CFLAGS = -Wall -Wextra -Werror
TARGET = a.exe

SRC = hashmap.c tests.c
OBJ = $(SRC:.c=.o)

.PHONY: all clean test

all: $(TARGET)

$(TARGET): $(OBJ)
	$(CC) $(OBJ) -o $(TARGET)

# Правило компиляции объектных файлов
%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@


test: $(TARGET)
	./$(TARGET)

# В MSYS2 лучше использовать rm -f, так как это bash-окружение
clean:
	rm -f $(OBJ) $(TARGET)
