#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int string_to_value(char input_string[]){
    
    int length = strlen(input_string);

    int value = 0;

    //First lets make a lookup table to define Letter Values as well as punctuation and other keyboard symbols.
    int key_Values[128] = {
    ['a'] = 3,
    ['b'] = 20,
    ['c'] = 12,
    ['d'] = 11,
    ['e'] = 1,
    ['f'] = 15,
    ['g'] = 17,
    ['h'] = 9,
    ['i'] = 5,
    ['j'] = 24,
    ['k'] = 22,
    ['l'] = 10,
    ['m'] = 14,
    ['n'] = 6,
    ['o'] = 4,
    ['p'] = 16,
    ['q'] = 25,
    ['r'] = 8,
    ['s'] = 7,
    ['t'] = 2,
    ['u'] = 13,
    ['v'] = 21,
    ['w'] = 18,
    ['x'] = 23,
    ['y'] = 19,
    ['z'] = 26,

    ['A'] = 4,
    ['B'] = 21,
    ['C'] = 13,
    ['D'] = 12,
    ['E'] = 2,
    ['F'] = 16,
    ['G'] = 18,
    ['H'] = 10,
    ['I'] = 6,
    ['J'] = 25,
    ['K'] = 23,
    ['L'] = 11,
    ['M'] = 15,
    ['N'] = 7,
    ['O'] = 5,
    ['P'] = 17,
    ['Q'] = 26,
    ['R'] = 9,
    ['S'] = 8,
    ['T'] = 3,
    ['U'] = 14,
    ['V'] = 22,
    ['W'] = 19,
    ['X'] = 24,
    ['Y'] = 20,
    ['Z'] = 27,

    ['0'] = 9,
    ['1'] = 8,
    ['2'] = 7,
    ['3'] = 6,
    ['4'] = 9,
    ['5'] = 3,
    ['6'] = 2,
    ['7'] = 4,
    ['8'] = 5,
    ['9'] = 3,

    ['`'] = 4,
    ['-'] = 9,
    ['='] = 9,
    ['['] = 3,
    [']'] = 4,
    ['\\'] = 3,
    [';'] = 5,
    ['\''] = 2,
    [','] = 3,
    ['.'] = 7,
    ['/'] = 1,

    ['~'] = 8,
    ['!'] = 5,
    ['@'] = 4,
    ['#'] = 3,
    ['$'] = 3,
    ['%'] = 2,
    ['^'] = 1,
    ['&'] = 7,
    ['*'] = 8,
    ['('] = 5,
    [')'] = 6,
    ['_'] = 4,
    ['+'] = 2,
    ['{'] = 3,
    ['}'] = 1,
    ['|'] = 1,
    [':'] = 2,
    ['"'] = 4,
    ['<'] = 6,
    ['>'] = 3,
    ['?'] = 2,

    [' '] = 2,     // space
    ['\n'] = 0,    // enter/newline not calculated because i kept forgetting fgets puts a new line in at the end
    ['\t'] = 6     // tab
    };

    for(int i = 0; i < length; i++){
        //what we want to do
        //loop through, and find value of each char, adding it to the 'value' var
        char c = input_string[i];
        value += key_Values[(unsigned char)c];

        //debugging
        //printf("%c\n",c);
        //printf("%d\n",value);
    }

    return value;
}