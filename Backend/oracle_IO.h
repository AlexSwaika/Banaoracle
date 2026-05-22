#ifndef ORACLE_IO_H 
#define ORACLE_IO_H //define the func
 
struct Banana_Package{
    unsigned char* buffer_pointer;
    int length;
};

struct Banana_Package png_to_binary(char *str); //tell what it returns, which in this case is the banana struct

#endif 