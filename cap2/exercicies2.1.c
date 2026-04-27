#include <stdio.h>

#define BYTE_MASK 0x000000FF
#define MIN_SIZE 8

unsigned int last_byte(unsigned int x){
    return x & BYTE_MASK;
}

unsigned int complement(unsigned int x){
    return ((0xFFFFFF00 -x) + 2*last_byte(x));
}

unsigned int last1(unsigned int x){
    return ((0xFFFFFF00 & x) + BYTE_MASK);
}

int main(){
    int x = 0x87654321;
    printf("ORIGINAL:   0x%.8x\n", x);
    printf("LAST BYTE:  0x%.8x\n", last_byte(x));
    printf("COMPLEMENT: 0x%.8x\n", complement(x));
    printf("LAST 1:     0x%.8x\n", last1(x));
}