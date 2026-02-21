#include <stdio.h>

struct colors {
    int red;
    int green;
    int blue;
};


int main(void) {
    
    struct colors color = { 10, 20, 30};  // обязавтельно пишу 'struct colors' и могу инициализировать через {10, 20, 30}.
    // или даже через точку {.red = 10, .blue = 20}, green будет 0
    struct colors color2;

    color2 = color;  // вот так копируется структура в структуру.

    printf("%d %d %d", color2.red, color2.green, color2.blue);
    
    
    return 0;    
}