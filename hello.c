#include <stdio.h>
#include <stdlib.h>

int main() {
    int num;

    printf("Enter a 4-digit number: ");
    scanf("%d", &num);

    int first = num / 100;
    int last = num % 100;

    if ((first + last) * (first + last) == num) {
        printf("%d is a Kaprika number!\n", num);
    } else {
        printf("%d is not a Kaprika number.\n", num);
    }

    printf("Press Enter to continue...");
    getchar();  // scanf 후 개행 문자 처리
    getchar();  // 사용자 입력 기다림

    return 0;
}
