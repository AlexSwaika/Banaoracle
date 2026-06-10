#include <stdio.h>
#include <stdlib.h>

int hexadecimal_to_decimal (const char* chosen_binary_string_pointer, int binary_string_length){
    int response = 0;

    for(int i = 0; i < binary_string_length; i++){ //we look at byte "i" in the binary. even though it represents a character, each char is a int in C so this is fine
        response = response ^ (unsigned char)chosen_binary_string_pointer[i]; //XOR combines the bits of response and the byte we are looking at, so the goal of this loop is to add up all the bytes
    }

    return response % 25; //the reason we mod 25 here is so that we have 25 possible banana responses. we can change this later if i want to add more
}