#include <stdio.h>

struct Item {
    int value;
};

int  main(void){
    // Why fixed values: 12 = 1100 and 10 = 1010, bit are  easy to follow
    int a = 12;
    int b =  10;
    int r =  0;

    r =  a + b -a * 2 / 4 % 3; // Why  one line: show * / % before + -
    r += 5; // Why  +=: shorter than r =  r + 5
    r++, r--; //Why comma: two actions in one line, net result unchanged
    int is_big = (a > b)&& (a != b) ||!(a == b);  //  Why: relational + logical gives 0 or 1
    unsigned int bits = (a & b) | (a ^b) | (~a >> 1) | (b << 1); // Why: shows all bitwise ops
    int max = (a > b) ? a : b; // Why ternary: short if-else for one value
    double ratio = (double)a / b; // Why cast: force float division, not int division
    int *p = &a; // Why &: get address of a
    *p = 13; // Why *: change a through pointer
    struct Item it = { 5 }; // Why struct: groups data to show member access
    it.value += 1; // Why .: access member directly
    struct Item *pi = &it; // Why pointer to struct: needed for -> demo
    pi->value += 1; // Why ->: access member through pointer
    printf("%d %d %u %d %.2f %zu\n", r, is_big, bits, max, ratio, sizeof(int)); // Why: use all values, show sizeof
    return 0; // Why: 0 reports success to OS
}