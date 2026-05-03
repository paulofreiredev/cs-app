#include <stdio.h>

int equals(int x, int y){
    return (!(x^y) && 1);
}

int main(){
    int x = 10;
    int y = 10;
    int z = 5;
    printf("X = Y? %d\n", equals(x, y));
    printf("X = Z? %d\n", equals(x,z));
}