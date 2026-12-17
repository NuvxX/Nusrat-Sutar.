#include <stdio.h>

int main() {

    // Declare file pointer
    FILE *fp;

    // Variables to store student details
    int roll;
    char name[50];
    char data[100];

    // Take input from user
    printf("Enter Roll Number: ");
    scanf("%d", &roll);

    printf("Enter Name: ");
    scanf(" %[^\n]", name);

    // Open file in write mode
    fp = fopen("student.txt", "w");

    // Check if file is opened successfully
    if (fp == NULL) {
        printf("Error opening file.\n");
        return 1;
    }

    // Write data into file
    fprintf(fp, "Roll Number: %d\n", roll);
    fprintf(fp, "Name: %s\n", name);

    // Close file after writing
    fclose(fp);

    // Open file in read mode
    fp = fopen("student.txt", "r");

    // Check if file opened successfully
    if (fp == NULL) {
        printf("Error reading file.\n");
        return 1;
    }

    printf("\nContents of File:\n");

    // Read file line by line
    while (fgets(data, sizeof(data), fp) != NULL) {
        printf("%s", data);
    }

    // Close file after reading
    fclose(fp);

    return 0;
}