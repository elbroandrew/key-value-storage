#include <stdio.h>



int main(void) {
    
    
    char buf[6] = "hello"; 
   
    // scanf("%5s", buf);

    fgets(buf, sizeof(buf), stdin);  // предпочтительнее, чем gets. Забыть про gets вообще.
    
    
    puts(buf);
    

    return 0;    
}