#include <stdio.h>

#define PLAYERS 11

void inputRuns(int runs[]) {
    printf("Enter runs scored by 11 players:\n");
    for (int i = 0; i < PLAYERS; i++) {
        printf("Player %d: ", i + 1);
        scanf("%d", &runs[i]);
    }
}

int calculateTotal(int *ptr) {
    int total = 0;
    for (int i = 0; i < PLAYERS; i++) {
        total += *(ptr + i);  
    }
    return total;
}

float calculateAverage(int *ptr) {
    int total = calculateTotal(ptr);
    return total / (float)PLAYERS;
}

void highestScorer(int *ptr, int *maxRun, int *maxIndex) {
    *maxRun = *ptr;     

