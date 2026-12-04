#include <stdio.h>
#include <string.h>
#include <ctype.h>

#define MAX_STUDENTS 5

// Helper function to compare two strings case-insensitively
int equalsIgnoreCase(const char *a, const char *b) {
    while (*a && *b) {
        if (tolower((unsigned char)*a) != tolower((unsigned char)*b)) {
            return 0;
        }
        a++;
        b++;
    }
    return *a == '\0' && *b == '\0';
}

// Helper function to trim leading and trailing whitespace in-place
void trimWhitespace(char *str) {
    int len = (int)strlen(str);
    while (len > 0 && isspace((unsigned char)str[len - 1])) {
        str[--len] = '\0';
    }
    int start = 0;
    while (str[start] && isspace((unsigned char)str[start])) {
        start++;
    }
    if (start > 0) {
        memmove(str, str + start, strlen(str + start) + 1);
    }
}

// Helper function to check that a name contains only letters and spaces
int isValidTextName(const char *name) {
    if (strlen(name) == 0) {
        return 0;
    }
    for (int i = 0; name[i] != '\0'; i++) {
        if (!isalpha((unsigned char)name[i]) && !isspace((unsigned char)name[i])) {
            return 0;
        }
    }
    return 1;
}

int main() {
    int i;
    char usedAdmissionNumbers[MAX_STUDENTS][50];
    int usedCount = 0;

    for (i = 1; i <= MAX_STUDENTS; i++) {
        char studentName[100];
        char admissionNumber[50];
        int maths, english, biology, average;

        printf("\n=== Student %d of %d ===\n", i, MAX_STUDENTS);

        // Validate that Student Name is text only (no numbers or symbols)
        while (1) {
            printf("Enter Student Name: ");
            scanf(" %99[^\n]", studentName);
            trimWhitespace(studentName);

            if (isValidTextName(studentName)) {
                break;
            } else {
                printf("Invalid name. Please enter text only (letters and spaces, no numbers or symbols).\n");
            }
        }

        // Validate unique Admission Number
        while (1) {
            printf("Enter Admission Number: ");
            scanf(" %49[^\n]", admissionNumber);
            trimWhitespace(admissionNumber);

            if (strlen(admissionNumber) == 0) {
                printf("Admission number cannot be empty. Please try again.\n");
            } else {
                int isDuplicate = 0;
                for (int j = 0; j < usedCount; j++) {
                    if (equalsIgnoreCase(usedAdmissionNumbers[j], admissionNumber)) {
                        isDuplicate = 1;
                        break;
                    }
                }

                if (isDuplicate) {
                    printf("Admission number '%s' is already in use. Please enter a unique admission number.\n", admissionNumber);
                } else {
                    strcpy(usedAdmissionNumbers[usedCount], admissionNumber);
                    usedCount++;
                    break;
                }
            }
        }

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
    }

    return 0;
}