#include <stdio.h>

int main(){
    float first_result = (3.14 +1e20 ) - 1e20;
    float second_result = 3.14 + (1e20 -1e20);
    printf("FRIST RESULT : %f\n", first_result);
    printf("SECOND RESULT: %f\n", second_result);
    return 0;
}