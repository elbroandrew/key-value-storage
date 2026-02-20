#include <stdio.h>

#define ROW 4
#define COL 4

int main(void) {
    
    
    char *h = "hello"; //строковый литерал, нельзя менять h[0] = 'H' и лучше писать 'const char *h'
    char buf[6] = "hello";  //массив символов, можно менять buf[0] = 'H'
    buf[0] = 'H';

    printf("%s", buf);
    
    return 0;    
}