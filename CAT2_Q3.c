/*
Name:HUSSEIN ATHMAN
Reg No:PA106/G/28763/25
*/

#include <stdio.h>
#include <stdlib.h>

void writeIntegersToFile(void);
void processIntegers(void);
void displayFiles(void);

int main() {
    writeIntegersToFile();
    processIntegers();
    displayFiles();
    return 0;
}

// 1. Prompt user to input 10 integers and store in "input.txt"
void writeIntegersToFile(void) {
    FILE *file;
    int num, i;

    file = fopen("input.txt", "w");
    if (file == NULL) {
        printf("Error: Could not open input.txt for writing.\n");
        exit(1);
    }

    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        printf("Integer %d: ", i + 1);
        if (scanf("%d", &num) != 1) {
            printf("Invalid input. Exiting.\n");
            fclose(file);
            exit(1);
        }
        fprintf(file, "%d\n", num);
    }

    fclose(file);
    printf("\nData successfully written to input.txt\n\n");
}

// 2. Read from "input.txt", calculate sum and average, write to "output.txt"
void processIntegers(void) {
    FILE *inFile, *outFile;
    int num, count = 0, sum = 0;
    double avg;

    inFile = fopen("input.txt", "r");
    if (inFile == NULL) {
        printf("Error: Could not open input.txt for reading.\n");
        exit(1);
    }

    outFile = fopen("output.txt", "w");
    if (outFile == NULL) {
        printf("Error: Could not open output.txt for writing.\n");
        fclose(inFile);
        exit(1);
    }

    while (fscanf(inFile, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    if (count == 0) {
        printf("Error: No integers found in input.txt.\n");
        fclose(inFile);
        fclose(outFile);
        exit(1);
    }

    avg = (double)sum / count;
    fprintf(outFile, "Sum: %d\nAverage: %.2f\n", sum, avg);

    fclose(inFile);
    fclose(outFile);
    printf("Results successfully written to output.txt\n\n");
}

// 3. Display contents of both files
void displayFiles(void) {
    FILE *file;
    int ch;

    printf("----- Contents of input.txt -----\n");
    file = fopen("input.txt", "r");
    if (file == NULL) {
        printf("Error: Could not open input.txt.\n");
        return;
    }
    while ((ch = fgetc(file)) != EOF)
        putchar(ch);
    fclose(file);

    printf("\n----- Contents of output.txt -----\n");
    file = fopen("output.txt", "r");
    if (file == NULL) {
        printf("Error: Could not open output.txt.\n");
        return;
    }
    while ((ch = fgetc(file)) != EOF)
        putchar(ch);
    fclose(file);

    printf("\n");
}

