#include <stdio.h>

struct colors {
    int red;
    int green;
    int blue;
};


int main(void) {
    
    struct colors color = { 10, 20, 30};  // обязавтельно пишу 'struct colors' и могу инициализировать через {10, 20, 30}.


    return 0;    
}