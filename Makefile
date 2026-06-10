CC = gcc
CFLAGS = -Wall -Wextra -g

SRC = main.c Backend/user_value.c Backend/png_to_binary.c Temporary_Files/temp_user_input.c Backend/final_string.c Backend/binary_value.c Backend/banana_responses.c
OUT = banoracle

all:
	$(CC) $(CFLAGS) $(SRC) -o $(OUT)

run: all
	./$(OUT)

clean:
	rm -f $(OUT)