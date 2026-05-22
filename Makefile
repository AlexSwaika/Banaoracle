CC = gcc
CFLAGS = -Wall -Wextra -g

SRC = main.c Backend/oracle.c 
OUT = banoracle

all:
	$(CC) $(CFLAGS) $(SRC) -o $(OUT)

run: all
	./$(OUT)

clean:
	rm -f $(OUT)