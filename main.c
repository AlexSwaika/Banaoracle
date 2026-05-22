#include <stdio.h>
#include <stdlib.h>
#include "Backend/oracleIO.h"

int main(){
    
    struct Banana_Package png_bin = png_to_binary("Backend/Load_Bearing_Banana.png");

    //this prints the binary out, 
    for(int i = 0; i <png_bin.length; i++){
        printf("%02X ", png_bin.buffer_pointer[i]); //%02X breakdown. X means it prints in capitals (x would be lowercase). 02 means at least two digits are printed so both mean capital two digits
    }


    free(png_bin.buffer_pointer); //before ending program we should free so no memory leak
    return 0;
}