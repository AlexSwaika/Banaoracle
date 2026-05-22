CC = gcc
CFLAGS = -Wall -Wextra -g

SRC = main.c Backend/oracle_IO.c Backend/oracle_user.c
OUT = banoracle

all:
	$(CC) $(CFLAGS) $(SRC) -o $(OUT)

run: all
	./$(OUT)

clean:
	rm -f $(OUT)