#include <stdio.h>

char to_upper(char c){
    char min = 0x61; //a
    char max = 0x7A; //z
    if(c < min || c > max)
        return c;
    return c - 0x20;
}

int main(){
    char message[11] = {'o', 'l', 'a', ' ','m', 'u', 'n', 'd', 'o', '!', '\0'};
    printf("original: %s\n", message);
    for(int i = 0; i < 11; i++)
        message[i] = to_upper(message[i]);
    printf("uppercase: %s\n", message);
    return 0;
}