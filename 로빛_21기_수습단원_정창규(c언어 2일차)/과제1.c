#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

void printPattern(int length, int type);   // 길이와 종류에 맞는 별 모양 출력

int main(void)
{
    int length;
    int type;

    printf("길이와 종류를 입력하시오. ");

    if (scanf("%d %d", &length, &type) != 2)   // 길이와 종류를 입력받음
    {
        printf("입력이 잘못되었습니다.\n");
        return 0;
    }

    if (type < 1 || type > 4)   // 종류가 1부터 4까지인지 확인
    {
        printf("종류는 1부터 4까지 입력해야 합니다.\n");
    }
    else
    {
        printPattern(length, type);   // 정상 입력이면 별 모양 함수 실행
    }

    return 0;
}

void printPattern(int length, int type)
{
    int i;
    int j;
    int middle;
    int star;
    int space;

    middle = (length + 1) / 2;   // 가운데 줄의 번호를 구함

    for (i = 1; i <= length; i++)   // 첫 번째 줄부터 마지막 줄까지 반복
    {
        if (type == 1 || type == 2)   // 종류 1과 2는 별 개수가 같은 모양
        {
            if (i <= middle)
            {
                star = i;   // 가운데 줄까지 별이 1개씩 증가
            }
            else
            {
                star = length - i + 1;   // 가운데 이후 별이 1개씩 감소
            }

            if (type == 1)
            {
                space = 0;   // 종류 1은 공백 없이 왼쪽에 붙임
            }
            else
            {
                space = middle - star;   // 종류 2는 별 앞에 공백을 넣음
            }
        }
        else if (type == 3)
        {
            if (i <= middle)
            {
                space = i - 1;   // 가운데까지 공백이 증가
            }
            else
            {
                space = length - i;   // 가운데 이후 공백이 감소
            }

            star = length - space * 2;   // 공백이 1개 늘 때 별은 2개 감소
        }
        else   // 종류 4
        {
            if (i <= middle)
            {
                space = i - 1;              // 위쪽은 공백이 증가
                star = middle - i + 1;      // 위쪽은 별이 감소
            }
            else
            {
                space = middle - 1;         // 아래쪽은 공백 개수를 유지
                star = i - middle + 1;      // 아래쪽은 별이 증가
            }
        }

        for (j = 1; j <= space; j++)
        {
            printf(" ");   // 계산된 공백을 먼저 출력
        }

        for (j = 1; j <= star; j++)
        {
            printf("*");   // 공백 뒤에 계산된 별을 출력
        }

        printf("\n");   // 한 줄 출력이 끝나면 다음 줄로 이동
    }
}