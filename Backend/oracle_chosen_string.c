#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "oracle_chosen_string.h"


struct chosen_binary banana_chosen(const char *inputstring, int user_value){
//     //I want to choose a random starting point from 0 - 202852 (the length of the banana png string)
//     //then i want to choose {USER VALUE} characters from the banana png string
//     //pass to a function to give the final, decsisive response
    int random_starting_point = rand() % 202852;
    char* final_string= malloc(user_value); //we give the new string the same amount of memory as the user value, since that will be how long the string is. Added +1 for safety (no idea if this will have a garbage value tho)

    // Copy characters from source starting at offset
    strncpy(final_string, inputstring + random_starting_point, user_value);

    // Manually null-terminate
    final_string[user_value] = '\0';

    struct chosen_binary st;
    st.binary_pointer = final_string;
    st.binary_length = user_value;

    return st;
}

