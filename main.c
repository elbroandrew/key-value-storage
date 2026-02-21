#include <stdio.h>

enum colors {
    red = 255,
    green = 100,
    blue = 55
};

int main(void) {
    
    enum colors color;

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