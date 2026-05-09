#include <stdio.h>

int main(void){
    short int v = -1234;
    unsigned short uv = (unsigned short) v;
    printf("v = %d, uv = %u\n", v, uv);
    return 0;
}