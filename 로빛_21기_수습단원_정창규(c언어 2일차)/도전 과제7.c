#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int getLength(char str[]);                       // 문자열을 받아서 글자 수를 구함
void findString(char inputStr[], char subStr[]); // inputStr에서 subStr의 위치를 찾음

int main(void)
{
    char inputStr[100];   // 전체 입력 문자열 저장
    char subStr[100];     // 찾으려는 문자열 저장

    printf("최대 99개 문자 입력 <inputStr> : ");

    if (scanf("%99s", inputStr) != 1)   // 전체 문자열을 입력받음
    {
        printf("입력이 잘못되었습니다.\n");
        return 0;
    }

    printf("찾는 문자열 <subStr> : ");

    if (scanf("%99s", subStr) != 1)   // 전체 문자열에서 찾을 문자열을 입력받음
    {
        printf("입력이 잘못되었습니다.\n");
        return 0;
    }

    findString(inputStr, subStr);   // 두 문자열을 함수에 보내 위치를 찾음

    return 0;
}

int getLength(char str[])
{
    int length = 0;

    while (str[length] != '\0')   // 문자열의 끝인 '\0'을 만날 때까지 이동
    {
        length++;   // 문자 하나를 확인할 때마다 길이를 1 증가
    }

    return length;   // 계산한 문자열 길이를 돌려줌
}

void findString(char inputStr[], char subStr[])
{
    int inputLength;
    int subLength;
    int i;
    int j;
    int same;
    int count = 0;   // 찾은 위치의 개수를 저장

    inputLength = getLength(inputStr);   // 전체 문자열의 길이를 구함
    subLength = getLength(subStr);       // 찾는 문자열의 길이를 구함

    printf("%s의 위치 : ", subStr);

    for (i = 0; i <= inputLength - subLength; i++)   // 찾기를 시작할 위치를 한 칸씩 이동
    {
        same = 1;   // 여기서는 1을 '현재 위치에서 아직 모두 같음'이라는 표시로 사용

        for (j = 0; j < subLength; j++)   // 찾는 문자열의 글자를 하나씩 비교
        {
            if (inputStr[i + j] != subStr[j])   // 같은 순서의 문자가 서로 다른지 확인
            {
                same = 0;   // 다른 문자가 나오면 0을 '일치하지 않음' 표시로 사용
                break;      // 더 비교할 필요가 없으므로 안쪽 반복문을 종료
            }
        }

        if (same == 1)   // 끝까지 비교한 뒤에도 1이면 모든 문자가 일치
        {
            printf("%d ", i + 1);   // 배열 위치는 0부터이므로 1을 더해서 출력
            count++;                // 문자열을 찾은 횟수를 1 증가
        }
    }

    if (count == 0)   // 모든 위치를 확인했지만 한 번도 찾지 못한 경우
    {
        printf("없음");
    }

    printf("\n");
}