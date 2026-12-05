#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define SIZE 10
#include "libray.h"

// 메인 함수
int main() {
    int data[SIZE];

    srand(time(0));  // 시드 설정

    // 난수 생성 및 배열 초기화
    generateRandom(data, SIZE);

    // 배열 출력
    printf("생성된 난수:\n");
    printArray(data, SIZE);

    // 분석 기능 호출
    printf("짝수 개수: %d\n", countEven(data, SIZE));
    printf("홀수 개수: %d\n", countOdd(data, SIZE));
    printf("최댓값: %d\n", findMax(data, SIZE));
    printf("최솟값: %d\n", findMin(data, SIZE));

    printf("10의 배수 목록: ");
    printMultiplesOf10(data, SIZE);

    printf("평균값: %.2f\n", getAverage(data, SIZE));

    return 0;
}
