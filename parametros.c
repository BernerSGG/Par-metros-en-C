#include <stdio.h>

void modificar(int *dato){
    (*dato)++;
}

int main(){

    int edad = 20;

    printf("Edad Actual: %d\n", edad);

    modificar(&edad);

    printf("Edad siguiente: %d\n", edad);

    return 0;
}