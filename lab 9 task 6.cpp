#include<stdio.h>
#include <stdio.h>

#define STUDENTS 4
#define CLASSES 5


void inputAttendance(int attendance[STUDENTS][CLASSES]) {
    for (int i = 0; i < STUDENTS; i++) {
        printf("Enter attendance for student %d (1 for present, 0 for absent) for %d classes:\n", i + 1, CLASSES);
        for (int j = 0; j < CLASSES; j++) {
            scanf("%d", &attendance[i][j]);
            while (attendance[i][j] != 0 && attendance[i][j] != 1) { 
                printf("Invalid input! Enter 1 or 0: ");
                scanf("%d", &attendance[i][j]);
            }
        }
    }
}

void calculateAttendance(int attendance[STUDENTS][CLASSES]) {
    for (int i = 0; i < STUDENTS; i++) {
        int total = 0;
        for (int j = 0; j < CLASSES; j++) {
            total += attendance[i][j];
        }
        float percentage = (total * 100.0) / CLASSES;
        printf("Student %d attendance: %.2f%%\n", i + 1, percentage);
        if (percentage < 75.0) {
            printf("Warning: Student %d has less than 75%% attendance!\n", i + 1);
        }
        printf("\n");
    }
}

int main() {
    int attendance[STUDENTS][CLASSES];

    inputAttendance(attendance);       
    calculateAttendance(attendance);   

    return 0;
}

