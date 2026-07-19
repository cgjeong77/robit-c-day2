#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

#define MAX_N 1000

int countMedian(int numbers[], int n, int b);   // 중앙값이 B인 부분수열의 개수를 구함

int main(void)
{
    int numbers[MAX_N];
    int n;
    int b;
    int result;
    int i;

    printf("N : ");

    if (scanf("%d", &n) != 1)   // 입력할 숫자의 개수를 받음
    {
        printf("입력이 잘못되었습니다.\n");
        return 0;
    }

    printf("B : ");

    if (scanf("%d", &b) != 1)   // 찾으려는 중앙값을 받음
    {
        printf("입력이 잘못되었습니다.\n");
        return 0;
    }

    if (n < 1 || n > MAX_N)   // 배열에 저장할 수 있는 범위인지 확인
    {
        printf("N의 범위가 잘못되었습니다.\n");
        return 0;
    }

    printf("\n");

    for (i = 0; i < n; i++)
    {
        if (scanf("%d", &numbers[i]) != 1)   // N개의 숫자를 배열에 차례대로 저장
        {
            printf("입력이 잘못되었습니다.\n");
            return 0;
        }
    }

    result = countMedian(numbers, n, b);   // 중앙값이 B인 부분수열의 개수를 구함

    printf("\n중앙값이 %d인 부분수열의 개수 : %d\n", b, result);

    return 0;
}

int countMedian(int numbers[], int n, int b)
{
    int start;
    int end;
    int balance;
    int containsB;
    int count = 0;

    for (start = 0; start < n; start++)   // 부분수열이 시작할 위치를 하나씩 선택
    {
        balance = 0;     // B보다 큰 수와 작은 수의 개수 차이
        containsB = 0;   // 0은 아직 부분수열 안에 B가 없다는 표시

        for (end = start; end < n; end++)   // 시작 위치에서 끝 위치를 한 칸씩 늘림
        {
            if (numbers[end] > b)
            {
                balance++;   // B보다 큰 수가 나오면 1 증가
            }
            else if (numbers[end] < b)
            {
                balance--;   // B보다 작은 수가 나오면 1 감소
            }
            else
            {
                containsB = 1;   // 1은 부분수열 안에 B가 있다는 표시
            }

            if (containsB == 1 && balance == 0)   // B가 있고 큰 수와 작은 수가 같은 경우
            {
                count++;   // 중앙값이 B인 부분수열의 개수 증가
            }
        }
    }

    return count;   // 구한 부분수열의 전체 개수를 main 함수에 전달
}