# Get all .c files in the folder
SRC := $(wildcard *.c)

# Convert all .c → .o
OBJ := $(patsubst %.c, %.o, $(SRC))

# Final executable name
TARGET := myapp

$(TARGET): $(OBJ)
	gcc $(OBJ) -o $(TARGET)

# Rule to compile each .c into .o
%.o: %.c main.h
	gcc -c $<

clean:
	rm -f $(OBJ) $(TARGET)
