#include <stdio.h>
#include <stdlib.h>
#include "png_to_binary.h"

//for our oracle method to work, I need the png in binary code.
struct Banana_Png_Data png_to_binary(char *str){
    //Open the "file" (the banana)
    FILE *file = fopen(str, "rb");
    if (!file){
        perror("Couldn't open or find the banana png.");
        exit(1);
    }

    //Read the "file"
    fseek(file, 0, SEEK_END); //put the file pointer at the start of the file, and move to the end
    long fileSize = ftell(file); //returns where the file pointer is (using later for malloc since it will give the file size)
    rewind(file); //move pointer back to the beginning 

    //put the banana file binary into a buffer
    char *buffer = (char *)malloc(fileSize);
    fread(buffer, 1, fileSize, file); //we has the banana

    struct Banana_Png_Data final_struct;
    final_struct.buffer_pointer = buffer;
    final_struct.length = fileSize;

    return final_struct;
    
}