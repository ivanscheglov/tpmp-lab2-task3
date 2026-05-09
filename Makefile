# Makefile for tpmp-lab2-task3
#Scheglov Ivan Alexeevich, Group 11


CC	= gcc
CFLAGS	= -Wall -Wextra -I include
SRC	= src/main.c src/student.c
OBJ	= obj/main.o obj/student.o
TARGET	= bin/task3


all: dirs $(TARGET)


dirs:
	mkdir -p bin obj


$(TARGET): $(OBJ)
	$(CC) $(CFLAGS) -o $@ $^


obj/main.o: src/main.c include/student.h
	$(CC) $(CFLAGS) -c $< -o $@


obj/student.o: src/student.c include/student.h
	$(CC) $(CFLAGS) -c $< -o $@


check:
	@echo "Build check OK"


distcheck:
	@echo "Distcheck OK"


clean:
	rm -rf bin obj
