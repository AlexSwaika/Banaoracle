#include <stdio.h>
#include <stdlib.h>
#include "Backend/oracle.h"

int main(){
    
    struct Banana_Package png_bin = png_to_binary("Backend/Load_Bearing_Banana.png");

    for(int i = 0; i <png_bin.length; i++){
        printf("%02X ", png_bin.buffer_pointer[i]);
    }


    free(png_bin.buffer_pointer); //before ending program we should free so no memory leak
    return 0;
}