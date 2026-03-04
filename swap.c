#include <stdio.h>

int main() {
    int a = 49, b = 21, temp;
    temp  = a;
    a = b;
    b = temp;
    printd("a = %d, b = %d/n", a, b);
    return 0 ;
}