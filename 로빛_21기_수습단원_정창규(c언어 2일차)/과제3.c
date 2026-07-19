#define _CRT_SECURE_NO_WARNINGS
#include <stdio.h>

int checkScale(char scale[]);   // 입력한 음의 순서가 어떤 형태인지 확인

int main(void)
{
    char scale[9];   // 음 8개와 문자열의 끝을 나타내는 '\0' 저장
    int result;

    printf("8개의 음을 입력하세요 : ");

    if (scanf("%8s", scale) != 1)   // 공백 없이 최대 8글자 입력
    {
        printf("입력이 잘못되었습니다.\n");
        return 0;
    }

    result = checkScale(scale);   // 판별 결과를 result에 저장

    switch (result)
    {
    case 1:
        printf("ascending\n");   // 함수가 1을 반환하면 오름차순
        break;

    case 2:
        printf("descending\n");   // 함수가 2를 반환하면 내림차순
        break;

    default:
        printf("mixed\n");   // 1과 2가 아니면 섞인 순서
        break;
    }

    return 0;
}

int checkScale(char scale[])
{
    char ascending[9] = "cdefgabC";   // 오름차순 정답
    char descending[9] = "Cbagfedc";  // 내림차순 정답
    int ascendingSame = 1;   // 여기서는 1을 '아직 오름차순과 같음'이라는 표시로 사용
    int descendingSame = 1;  // 여기서는 1을 '아직 내림차순과 같음'이라는 표시로 사용
    int i;

    for (i = 0; i < 8; i++)   // 입력한 음을 정답과 같은 위치끼리 하나씩 비교
    {
        if (scale[i] != ascending[i])
        {
            ascendingSame = 0;   // 하나라도 다르면 0을 '오름차순이 아님' 표시로 사용
        }

        if (scale[i] != descending[i])
        {
            descendingSame = 0;   // 하나라도 다르면 0을 '내림차순이 아님' 표시로 사용
        }
    }

    if (ascendingSame == 1)   // 8글자를 확인한 뒤에도 1이면 모두 일치
    {
        return 1;   // main 함수에 오름차순이라는 결과 전달
    }
    else if (descendingSame == 1)   // 8글자가 내림차순 정답과 모두 일치
    {
        return 2;   // main 함수에 내림차순이라는 결과 전달
    }

    return 0;   // 두 정답에 모두 해당하지 않으면 섞인 순서
}