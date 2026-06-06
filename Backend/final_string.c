#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "final_string.h"
#include <time.h>

struct chosen_binary_string choose_binary_string(const char *inputstring, int user_value){
//     //I want to choose a random starting point from 0 - 202852 (the length of the banana png string)
//     //then i want to choose {USER VALUE} characters from the banana png string
//     //pass to a function to give the final, decsisive response

    srand((unsigned int) time (NULL));
    int random_starting_point = rand() % 202852;
    int max_length = 202852 - random_starting_point;
    int string_length;
    if(user_value < max_length){ //checks to make sure the random point is never lets us read past the end of the file
        string_length = user_value; 
    } else {
        string_length = max_length;
    }
    char* final_string= malloc(string_length + 1); //we give the new string the same amount of memory as the user value, since that will be how long the string is. Added +1 for safety (no idea if this will have a garbage value tho)

    // Copy characters from source starting at offset
    memcpy(final_string, inputstring + random_starting_point, string_length); //Ai assisted in debugging this line... all i had to do was use memcpy instead of strcpy.

    // Manually null-terminate
    final_string[user_value] = '\0';

    struct chosen_binary_string binary_string;
    binary_string.binary_pointer = final_string;
    binary_string.binary_length = string_length;

    return binary_string;
}

