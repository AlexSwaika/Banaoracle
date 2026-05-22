#include <stdio.h>
#include <stdlib.h>
#include "oracle_IO.h"

//for our oracle method to work, I need the png in binary code.
struct Banana_Package png_to_binary(char *str){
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
    unsigned char *buffer = (unsigned char *) malloc(fileSize);
    fread(buffer, 1, fileSize, file); //we has the banana

    struct Banana_Package s;
    s.buffer_pointer = buffer;
    s.length = fileSize;

    return s;
    
}