#include <stdio.h>
#include <stdlib.h>
#include "Backend/oracle_IO.h"
#include "Backend/oracle_user.h"
#include "Temporary_Files/temp_user_input.h"
#include "Backend/oracle_chosen_string.h"

int main(){
    
    struct Banana_Package png_bin = png_to_binary("Backend/Load_Bearing_Banana.png");
    int user_value = string_to_value(terminal_input());
    struct chosen_binary binary_chosen = banana_chosen(png_bin.buffer_pointer, user_value);




    
    //----------------------PRINT CALLS FOR TESTING----------------------

    //this prints the binary out, 
    printf("The banana png in binary is:\n\n");
    for(int i = 0; i < png_bin.length; i++){
        printf("%02X ", (unsigned char)png_bin.buffer_pointer[i]); //%02X breakdown. X means it prints in capitals (x would be lowercase). 02 means at least two digits are printed so both mean capital two digits
    }
    printf("\n\n\n\n\n\n"); 
    
    //prints the user value (the response) out
    printf("The user value is: %d\n",user_value);
    printf("\n\n\n\n\n\n"); 

    //prints out the array of chosen banana png hex decimals
    printf("The chosen portion of the banana png in binary is:\n");
    for(int i = 0; i < binary_chosen.binary_length; i++){
        printf("%02X ", (unsigned char)binary_chosen.binary_pointer[i]);
    }
    printf("\n\n\n\n\n\n"); 
    



    free((void *)png_bin.buffer_pointer); //before ending program we should free so no memory leak (we cast to void to get rid of free error)
    free((void *)binary_chosen.binary_pointer);
    return 0;


}