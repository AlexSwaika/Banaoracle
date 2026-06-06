#ifndef ORACLE_FINAL_STRING_H
#define ORACLE_FINAL_STRING_H

struct chosen_binary_string{
    const char* binary_pointer;
    int binary_length;
};

struct chosen_binary_string choose_binary_string(const char *inputstring, int user_value);

#endif