//write a program to take details of student using structure. member of structure are name, roll, marks_math, marks_science, marks_nepali. calculate percentage and display all information with percentage in table in ascending form (percentage form).
#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll;
    float marks_math;
    float marks_science;
    float marks_nepali;
    float percentage;
};

int main() {
    int n, choice;
    printf("Enter number of students: ");
    scanf("%d", &n);

    struct Student s[n];
    int i, j;
    struct Student temp;

    for(i = 0; i < n; i++) {
        printf("\nEnter details of student %d\n", i + 1);
        printf("Name: ");
        scanf("%s", s[i].name);

        printf("Roll: ");
        scanf("%d", &s[i].roll);

        printf("Marks in Math: ");
        scanf("%f", &s[i].marks_math);

        printf("Marks in Science: ");
        scanf("%f", &s[i].marks_science);

        printf("Marks in Nepali: ");
        scanf("%f", &s[i].marks_nepali);

        s[i].percentage = (s[i].marks_math + s[i].marks_science + s[i].marks_nepali) / 3.0;
    }

    do {
        printf("\n=========== MENU ===========\n");
        printf("Press 1 to display on basis of entry\n");
        printf("Press 2 to display in ascending order of Math marks\n");
        printf("Press 3 to display in ascending order of Science marks\n");
        printf("Press 4 to display in ascending order of Nepali marks\n");
        printf("Press 5 to display in ascending order of Percentage\n");
        printf("Press 6 to display in ascending order of Name\n");
        printf("Press 0 to Exit\n");
        printf("============================\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        if(choice == 2) {
            for(i = 0; i < n - 1; i++)
                for(j = i + 1; j < n; j++)
                    if(s[i].marks_math > s[j].marks_math) {
                        temp = s[i]; s[i] = s[j]; s[j] = temp;
                    }
        }

        else if(choice == 3) {
            for(i = 0; i < n - 1; i++)
                for(j = i + 1; j < n; j++)
                    if(s[i].marks_science > s[j].marks_science) {
                        temp = s[i]; s[i] = s[j]; s[j] = temp;
                    }
        }

        else if(choice == 4) {
            for(i = 0; i < n - 1; i++)
                for(j = i + 1; j < n; j++)
                    if(s[i].marks_nepali > s[j].marks_nepali) {
                        temp = s[i]; s[i] = s[j]; s[j] = temp;
                    }
        }

        else if(choice == 5) {
            for(i = 0; i < n - 1; i++)
                for(j = i + 1; j < n; j++)
                    if(s[i].percentage > s[j].percentage) {
                        temp = s[i]; s[i] = s[j]; s[j] = temp;
                    }
        }

        else if(choice == 6) {
            for(i = 0; i < n - 1; i++)
                for(j = i + 1; j < n; j++)
                    if(strcmp(s[i].name, s[j].name) > 0) {
                        temp = s[i]; s[i] = s[j]; s[j] = temp;
                    }
        }

        if(choice != 0) {
            printf("\n---------------------------------------------------------------\n");
            printf("Name\tRoll\tMath\tScience\tNepali\tPercentage\n");
            printf("---------------------------------------------------------------\n");

            for(i = 0; i < n; i++) {
                printf("%s\t%d\t%.2f\t%.2f\t%.2f\t%.2f%%\n",
                    s[i].name,
                    s[i].roll,
                    s[i].marks_math,
                    s[i].marks_science,
                    s[i].marks_nepali,
                    s[i].percentage);
            }
        }

    } while(choice != 0);

    return 0;
}


