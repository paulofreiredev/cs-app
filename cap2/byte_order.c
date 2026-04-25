#include <stdio.h>

typedef unsigned char *byte_pointer;

void show_bytes(byte_pointer start, int len){
    int i;
    for(i = 0; i < len; i++)
        printf("%.2x", start[i]);
    printf("\n");
}

void show_int(int x){
    show_bytes((byte_pointer) &x, sizeof(int));
}

void show_float(float f){
    show_bytes((byte_pointer) &f, sizeof(float));
}

void show_pointer(void *p){
    show_bytes((byte_pointer) &p, sizeof(void *));
}

int main(){
    show_int(1996);
    return 0;
}