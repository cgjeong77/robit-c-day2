#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int isSquareFree(int number);   // number가 제곱 ㄴㄴ수인지 확인하는 함수

int main(void)
{
    int min;
    int max;
    int number;
    int count = 0;   // 찾은 제곱 ㄴㄴ수의 개수를 저장

    printf("min : ");

    if (scanf("%d", &min) != 1)   // 범위의 최솟값을 입력받음
    {
        printf("잘못된 입력입니다.\n");
        return 0;
    }

    printf("max : ");

    if (scanf("%d", &max) != 1)   // 범위의 최댓값을 입력받음
    {
        printf("잘못된 입력입니다.\n");
        return 0;
    }

    if (min < 1 || max > 10000 || min > max)   // 입력한 범위가 조건에 맞는지 확인
    {
        printf("1부터 10000 사이에서 올바른 범위를 입력하세요.\n");
        return 0;
    }

    for (number = min; number <= max; number++)   // min부터 max까지 숫자를 하나씩 확인
    {
        if (isSquareFree(number) == 1)   // 함수가 1을 반환하면 제곱 ㄴㄴ수
        {
            count++;   // 제곱 ㄴㄴ수의 개수를 1 증가
        }
    }

    printf("제곱 ㄴㄴ수 : %d개\n", count);

    for (number = min; number <= max; number++)   // 같은 범위를 다시 확인하며 숫자를 출력
    {
        if (isSquareFree(number) == 1)
        {
            printf("%d ", number);   // 제곱 ㄴㄴ수만 출력
        }
    }

    printf("\n");

    return 0;
}

int isSquareFree(int number)
{
    int divisor;

    for (divisor = 2; divisor * divisor <= number; divisor++)   // 2의 제곱부터 차례대로 확인
    {
        if (number % (divisor * divisor) == 0)   // divisor의 제곱으로 나누어떨어지는지 확인
        {
            return 0;   // 여기서는 0을 '제곱 ㄴㄴ수가 아님'이라는 뜻으로 사용
        }
    }

    return 1;   // 끝까지 나누어떨어지지 않으면 1을 '제곱 ㄴㄴ수임'이라는 뜻으로 사용
}