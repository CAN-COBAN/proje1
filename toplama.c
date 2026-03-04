#include <stdio.h>

int main() {
    int num1, num2;
    printf("Birinci Sayıyı Girin\n");
    scanf("%d", &num1);
    printf("İkinci Sayıyı Girin\n");
    scanf("%d" ,&num2);
    int sum = num1 + num2;

    printf("Sum is %dn", sum);
    return 0;


}