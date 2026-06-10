#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int long_question_flag;

char* terminal_input(char* buffer){
    //at first i wanted to allow any length input, but lets be real if someone inputs the entierity of shakespear they dont want a real answer. 
    //I will instead limit the buffer to 1024, as it allows a considerable amount of play before cutting off the user. I need to set a flag that detects if the 
    //strings is about to overflow, and make the program say "im not reading all of that" or something

    printf("Consult the Banoracle: ");
    printf("\n");
    
    char* user_input = fgets(buffer, 1024, stdin); //since we declare the buffer size as 1024 we can just hardcode the size here
    
    if(strchr(buffer, '\n') == NULL){
        int flush_var;
        while ((flush_var = getchar()) != '\n' && flush_var != EOF); //get rid of rest of char from input
        long_question_flag = -1; //SET FLAG HERE (to trigger banana being like (im not reading that)

    } 

    return user_input; 
}