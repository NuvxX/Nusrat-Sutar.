#include <stdio.h>

int main() {
    FILE *fp;
    int roll, marks;
    char name[50];
    char line[100];

    fp = fopen("class_records.txt", "w");

    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    for (int i = 1; i <= 3; i++) {
        printf("\nEnter details of Student %d\n", i);

        printf("Roll Number: ");
        scanf("%d", &roll);

        printf("Name: ");
        scanf(" %[^\n]", name);

        printf("Marks: ");
        scanf("%d", &marks);

        fprintf(fp, "%d %s %d\n", roll, name, marks);
    }

    fclose(fp);

    fp = fopen("class_records.txt", "r");

    if (fp == NULL) {
        printf("Error reading file.\n");
        return 1;
    }

    printf("\nStored Records:\n\n");

    while (fgets(line, sizeof(line), fp) != NULL) {
        printf("%s", line);
    }

    fclose(fp);

    return 0;
}