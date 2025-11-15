TARGET = cmdcalc

.PHONY: run test clean
run: $(TARGET)
test: $(TARGET)
	./$(TARGET) 41 + 33 111 - 8 22 '*' 5 221 % 111 100 + 13 -k 2
clean:
	rm $(TARGET) *.o

main.o: main.c
	gcc -c main.c
function.o: function.c
	gcc -c function.c
$(TARGET): main.o function.o
	gcc function.o main.o -o $(TARGET)
