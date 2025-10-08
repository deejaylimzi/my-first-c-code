#include 

int main() {
    // 리포 필수 정보 출력
    printf("이름: 임지혜\n");
    printf("학번: 202511498\n");
    printf("학과: 건축공학부 실내건축\n\n");

    int num;
    printf("네 자리 Kaprika 수:\n");

    for(num = 1000; num <= 9999; num++) {
        int first = num / 100;   // 앞 두 자리
        int second = num % 100;  // 뒤 두 자리
        int sum = first + second;

        if(sum * sum == num) {
            printf("%d\n", num);
        }
    }

    system("pause"); 
    return 0;
}
