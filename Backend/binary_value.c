#include <stdio.h>
#include <stdlib.h>

int hexadecimal_to_decimal (const char* chosen_binary_string_pointer){
    int decimal;
    sscanf(chosen_binary_string_pointer, "%x", &decimal);
    return decimal;
}