#include <stdio.h>
#include <stdlib.h>
#include "Backend/oracle_IO.h"
#include "Backend/oracle_user.h"

int main(){
    
    struct Banana_Package png_bin = png_to_binary("Backend/Load_Bearing_Banana.png");

    //this prints the binary out, 
    //for(int i = 0; i < png_bin.length; i++){
    //    printf("%02X ", png_bin.buffer_pointer[i]); //%02X breakdown. X means it prints in capitals (x would be lowercase). 02 means at least two digits are printed so both mean capital two digits
    //}


    free(png_bin.buffer_pointer); //before ending program we should free so no memory leak

     //testing input string values
     
    printf("%d\n", string_to_value("Gaming"));
    printf("%d\n", string_to_value("test"));
    printf("%d\n", string_to_value(""));
    printf("%d\n", string_to_value("banana"));
    printf("%d\n", string_to_value("ahiegfoi ywsregfbaiyyhw svbrgfjhq VWSEB DIOYUGFHQQ bav wsiouye fgvb IOYHSVERB DR GFIHOAVBSD GHFKABiu bdhkfbgakhsebvg iyBIH BDHFBV       iou baogihsrbg iHAOS Dihbvfiohb iy"));

    return 0;


}