#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

#define MAX_SIZE 20   // 집합에는 1부터 20까지 최대 20개 저장 가능

void printMenu(void);                         // 사용할 수 있는 명령어 출력
void printSet(int set[], int count);           // 현재 집합 출력
int findElement(int set[], int count, int x);  // 집합에서 x가 저장된 위치 찾기

int main(void)
{
    int set[MAX_SIZE];
    char command[10];
    int count = 0;   // 현재 집합에 들어 있는 원소의 개수
    int x;
    int index;
    int i;

    printMenu();

    while (1)   // 명령어를 계속 입력받기 위해 반복
    {
        printf("\ninput : ");

        if (scanf("%9s %d", command, &x) != 2)   // 명령어와 숫자를 함께 입력
        {
            break;
        }

        if (command[0] == 'a' && command[1] == 'd')   // add 명령인지 확인
        {
            index = findElement(set, count, x);   // 집합에 x가 있는지 먼저 확인

            if (index == -1 && x >= 1 && x <= 20)   // -1은 x가 집합에 없다는 표시
            {
                set[count] = x;   // x가 없으면 배열의 마지막에 저장
                count++;          // 원소가 추가되었으므로 개수 증가
            }
        }
        else if (command[0] == 'r')   // remove 명령인지 확인
        {
            index = findElement(set, count, x);   // 제거할 x의 위치 찾기

            if (index != -1)   // -1이 아니면 x가 집합에 있다는 뜻
            {
                for (i = index; i < count - 1; i++)
                {
                    set[i] = set[i + 1];   // x 뒤의 원소들을 한 칸씩 앞으로 이동
                }

                count--;   // x를 제거했으므로 원소 개수 감소
            }
        }
        else if (command[0] == 'c')   // check 명령인지 확인
        {
            index = findElement(set, count, x);   // x가 있는지 위치를 찾아봄

            if (index != -1)
            {
                printf("1\n");   // 여기서는 1을 '집합에 있음'이라는 뜻으로 사용
            }
            else
            {
                printf("0\n");   // 여기서는 0을 '집합에 없음'이라는 뜻으로 사용
            }
        }
        else if (command[0] == 't')   // toggle 명령인지 확인
        {
            index = findElement(set, count, x);   // x가 현재 집합에 있는지 확인

            if (index != -1)   // x가 있으면 제거
            {
                for (i = index; i < count - 1; i++)
                {
                    set[i] = set[i + 1];   // 뒤의 원소를 한 칸씩 앞으로 이동
                }

                count--;
            }
            else if (x >= 1 && x <= 20)   // x가 없으면 새로 추가
            {
                set[count] = x;
                count++;
            }
        }
        else if (command[0] == 'a' && command[1] == 'l')   // all 명령인지 확인
        {
            count = MAX_SIZE;   // 집합의 원소 개수를 20개로 설정

            for (i = 0; i < MAX_SIZE; i++)
            {
                set[i] = i + 1;   // 배열에 1부터 20까지 차례대로 저장
            }
        }
        else if (command[0] == 'e')   // empty 명령인지 확인
        {
            count = 0;   // 원소 개수를 0으로 만들어 공집합으로 변경
        }
        else
        {
            printf("잘못된 명령어입니다.\n");
            continue;   // 아래의 집합 출력을 건너뛰고 다시 입력받음
        }

        printSet(set, count);   // 명령어 실행이 끝난 뒤 현재 집합 출력
    }

    return 0;
}

void printMenu(void)
{
    printf("연산을 선택하세요. (1 <= x <= 20)\n");
    printf("add x\n");
    printf("remove x\n");
    printf("check x\n");
    printf("toggle x\n");
    printf("all 0\n");
    printf("empty 0\n");
}

void printSet(int set[], int count)
{
    int i;

    printf("집합 : { ");

    for (i = 0; i < count; i++)
    {
        printf("%d", set[i]);   // 배열에 저장된 원소를 처음부터 출력

        if (i < count - 1)
        {
            printf(", ");   // 마지막 원소가 아니면 쉼표 출력
        }
    }

    printf(" }\n");
}

int findElement(int set[], int count, int x)
{
    int i;

    for (i = 0; i < count; i++)   // 현재 저장된 원소까지만 확인
    {
        if (set[i] == x)
        {
            return i;   // x를 찾으면 x가 저장된 배열 위치 반환
        }
    }

    return -1;   // 끝까지 찾지 못하면 -1을 'x가 없음'이라는 표시로 반환
}