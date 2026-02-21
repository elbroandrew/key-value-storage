#include <stdio.h>
#include <string.h>


int main(void) {
    
    
    
    int var = -123;
    char str_var[10];

    sprintf(str_var, "%d", var);

    puts(str_var);  // получили -123 в виде строки
    
    

    return 0;    
}