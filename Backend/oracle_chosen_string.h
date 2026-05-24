#ifndef ORACLE_CHOSEN_STRING_H
#define ORACLE_CHOSEN_STRING_H

struct chosen_binary{
    const char* binary_pointer;
    int binary_length;
};

struct chosen_binary banana_chosen(const char *inputstring, int user_value);

#endif