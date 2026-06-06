#ifndef PNG_TO_BINARY_H 
#define PNG_TO_BINARY_H //define the func

struct Banana_Png_Data{
    const char* buffer_pointer;
    int length;
};

struct Banana_Png_Data png_to_binary(char *str); //tell what it returns, which in this case is the banana struct

#endif 