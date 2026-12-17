#include <stdio.h>

int main() {
    FILE *fp;
    int roll;
    char name[50];
    char data[100];

    printf("Enter Roll Number: ");
    scanf("%d", &roll);

    printf("Enter Name: ");
    scanf(" %[^\n]", name);

    fp = fopen("student.txt", "w");

    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    fprintf(fp, "Roll Number: %d\n", roll);
    fprintf(fp, "Name: %s\n", name);

    fclose(fp);

    fp = fopen("student.txt", "r");

    if (fp == NULL) {
        printf("Error reading file.\n");
        return 1;
    }

    printf("\nData stored in file:\n");

    while (fgets(data, sizeof(data), fp) != NULL) {
        printf("%s", data);
    }

    fclose(fp);

    return 0;
}