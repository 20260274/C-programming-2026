#include <stdio.h>
#include <stdlib.h>
void generateRandom(int data[], int size) {
    for (int i = 0; i < size; i++) {
        data[i] = rand() % 100 + 1;
    }
}


void printArray(int data[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", data[i]);
    }
    printf("\n");
}


int countEven(int data[], int size) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (data[i] % 2 == 0) {
            count++;
        }
    }

    return count;
}


int countOdd(int data[], int size) {
    int count = 0;

    for (int i = 0; i < size; i++) {
        if (data[i] % 2 != 0) {
            count++;
        }
    }

    return count;
}


int findMax(int data[], int size) {
    int max = data[0];

    for (int i = 1; i < size; i++) {
        if (data[i] > max) {
            max = data[i];
        }
    }

    return max;
}


int findMin(int data[], int size) {
    int min = data[0];

    for (int i = 1; i < size; i++) {
        if (data[i] < min) {
            min = data[i];
        }
    }

    return min;
}


void printMultiplesOf10(int data[], int size) {
    for (int i = 0; i < size; i++) {
        if (data[i] % 10 == 0) {
            printf("%d ", data[i]);
        }
    }
    printf("\n");
}


double getAverage(int data[], int size) {
    int sum = 0;

    for (int i = 0; i < size; i++) {
        sum += data[i];
    }

    return (double)sum / size;
}
