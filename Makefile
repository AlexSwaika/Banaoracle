CC = gcc
CFLAGS = -Wall -Wextra -g

SRC = main.c Backend/oracle_IO.c Backend/oracle_user.c Temporary_Files/temp_user_input.c Backend/oracle_chosen_string.c
OUT = banoracle

all:
	$(CC) $(CFLAGS) $(SRC) -o $(OUT)

run: all
	./$(OUT)

clean:
	rm -f $(OUT)