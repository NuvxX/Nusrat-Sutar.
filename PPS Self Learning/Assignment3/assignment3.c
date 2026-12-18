
#include <stdio.h>

int main() {
    FILE *fp;
    int roll, searchRoll, found = 0;
    char name[50];

    fp = fopen("students.txt", "w");

    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    printf("Enter details of 3 students:\n");

    for (int i = 0; i < 3; i++) {
        printf("\nEnter Roll Number: ");
        scanf("%d", &roll);

        printf("Enter Name: ");
        scanf("%49s", name);

        fprintf(fp, "%d %s\n", roll, name);
    }

    fclose(fp);

    printf("\nEnter roll number to search: ");
    scanf("%d", &searchRoll);

    fp = fopen("students.txt", "r");

    if (fp == NULL) {
        printf("Error reading file.\n");
        return 1;
    }

    while (fscanf(fp, "%d %49s", &roll, name) == 2) {
        if (roll == searchRoll) {
            printf("\nStudent Record Found!\n");
            printf("Roll Number: %d\n", roll);
            printf("Name: %s\n", name);
            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("\nStudent Record Not Found!\n");
    }

    fclose(fp);

    return 0;
}
