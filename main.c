#include <stdio.h>
#include <stdlib.h>
#include "Backend/png_to_binary.h"
#include "Backend/user_value.h"
#include "Temporary_Files/temp_user_input.h"
#include "Backend/final_string.h"
#include <sqlite3.h>
#include "Backend/binary_value.h"
#include "Backend/banana_responses.h"

int main(){

    printf("\n\n");
    struct Banana_Png_Data png_bin = png_to_binary("Backend/Load_Bearing_Banana.png");
    char buffer[1024];
    //keeping these out of loop so theres not a massive amount of memory dedicated to doing this over and over

    int i  = 0;
    while(i != 1){
        long_question_flag = 0;
        int user_value = string_to_value(terminal_input(buffer));
        struct chosen_binary_string binary_chosen = choose_binary_string(png_bin.buffer_pointer, user_value);
        int binary_decimal = hexadecimal_to_decimal(binary_chosen.binary_pointer, binary_chosen.binary_length);
        banana_response(binary_decimal, long_question_flag);
        printf("\n\n");

        free((void *)binary_chosen.binary_pointer);

    }

    //----------------------PRINT CALLS FOR TESTING----------------------
    printf("\n\n");

    //this prints the binary out, 
    // printf("The banana png in binary is:\n\n");
    // for(int i = 0; i < png_bin.length; i++){
    //     printf("%02X ", (unsigned char)png_bin.buffer_pointer[i]); //%02X breakdown. X means it prints in capitals (x would be lowercase). 02 means at least two digits are printed so both mean capital two digits
    // }
    // printf("\n\n\n\n\n\n"); 
    
    //prints the user value (the response) out
    // printf("The user value is: %d\n",user_value);
    // printf("\n\n"); 

    // //prints out the array of chosen banana png hex decimals
    // printf("The chosen portion of the banana png in binary is:\n");
    // for(int i = 0; i < binary_chosen.binary_length; i++){
    //     printf("%X ", (unsigned char)binary_chosen.binary_pointer[i]);
    // }
    // printf("\n\n"); 
    
    // printf("The chosen final decimal value of the binary is:\n");
    // printf("%d",binary_decimal);
    // printf("\n\n");


    free((void *)png_bin.buffer_pointer); //before ending program we should free so no memory leak (we cast to void to get rid of free error)

    return 0;


}