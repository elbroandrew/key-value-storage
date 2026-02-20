#include <stdio.h>



int main(void) {
    
    
    char buf[6] = "hello"; 
   
    int max_len = sizeof(buf), i = 0;
    char *ptr = buf, ch;

    while ((ch = getchar()) != '\n' && ch != EOF && i < max_len - 1) {
        ptr[i++] = ch;
    }

    ptr[i] = '\0';
    
    
    
    puts(buf);
    

    return 0;    
}