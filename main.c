#include <stdio.h>

enum colors {
    red = 255,
    green = 100,
    blue = 55
};
// typedef для компилятора, а #define не для него. Лучше typedef.
typedef enum {
    buffer_size = 2048,
    element_size = 12,
    window_size = 320
} SIZE_CONST;

int main(void) {
    
    enum colors color;

    SIZE_CONST sizes = window_size;

    switch (color)
    {
    case red:
        printf("red color");
        break;
    case blue:
        printf("blue");
        break;
    case green:
        printf("green");
        break;
    default:
        break;
    }
    

    return 0;    
}