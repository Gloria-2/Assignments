#include <stdio.h>

int main() {
    char studentName[100];
    char admissionNumber[50];
    int maths, english, biology, average;

    printf("Enter Student Name: ");
    scanf(" %99[^\n]", studentName);

    printf("Enter Admission Number: ");
    scanf(" %49[^\n]", admissionNumber);

    printf("\nEnter marks for Maths, English, and Biology:\n");

    printf("Maths: ");
    scanf("%d", &maths);

    printf("English: ");
    scanf("%d", &english);

    printf("Biology: ");
    scanf("%d", &biology);

    average = (maths + english + biology) / 3;

    printf("\n--- Student Grade Report ---\n");
    printf("Student Name: %s\n", studentName);
    printf("Admission Number: %s\n", admissionNumber);
    printf("Average Score: %d\n", average);

    if (average >= 70 && average <= 100) {
        printf("Grade is A\n");
    } else if (average >= 60 && average <= 69) {
        printf("Grade is B\n");
    } else if (average >= 50 && average <= 59) {
        printf("Grade is C\n");
    } else if (average >= 40 && average <= 49) {
        printf("Grade is D\n");
    } else if (average >= 30 && average <= 39) {
        printf("Grade is E\n");
    } else if (average >= 0 && average < 30) {
        printf("Fail\n");
    } else {
        printf("Invalid marks entered.\n");
    }

    return 0;
}