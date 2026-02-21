#include <stdio.h>
#include <string.h>


int main(void) {
    
    
    
    const char *strings[] = { "hello", "world", "hi", "hey"};

    for (int i = 0; i < sizeof(strings) / sizeof(strings[0]); i++)  //тоже что sizeof(strings) / sizeof(*strings)
    {
        if(strncmp(strings[i], "he", 2) == 0){
            puts(strings[i]);  // "hello"  "hey"
        }
    }
    
    

    return 0;    
}