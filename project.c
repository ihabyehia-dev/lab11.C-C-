/***************************************************************** 

    File: project.c

    Author: [ihab yehia]
    Seneca email: [iyehia1@myseneca.ca]

    To compile program in codespaces, in terminal pane type:
        gcc -Wall project.c projectmain.c
    To run program in codespaces, in terminal pane type:
        ./a.out
        
***************************************************************/
//Uncomment the next line if you are using Visual Studio
//#define _CRT_SECURE_NO_WARNINGS

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>
#include "project.h"

int loadData(const char *femaleFile, const char *maleFile,
             struct BabyRecord female[], int *femaleCount,
             struct BabyRecord male[], int *maleCount) {
    *femaleCount = 2;
    *maleCount = 2;

    strcpy(female[0].name, "Emma");
    female[0].year = 2020; female[0].count = 100;
    strcpy(female[1].name, "Olivia");
    female[1].year = 2020; female[1].count = 80;

    strcpy(male[0].name, "Liam");
    male[0].year = 2020; male[0].count = 90;
    strcpy(male[1].name, "Noah");
    male[1].year = 2020; male[1].count = 85;

    return 1;
}

void printMenu(void) {
    printf("1. Search Name\n");
    printf("2. Top 5 Names\n");
    printf("3. Histogram\n");
    printf("4. Exit\n");
}

int getMenuChoice(void) {
    char line[64], choice, extra;
    printf("Enter choice: ");
    if (!fgets(line, sizeof line, stdin)) return 4;
    if (sscanf(line, " %c %c", &choice, &extra) != 1 || choice < '1' || choice > '4') {
        return 0;
    }
    return choice - '0';
}

int nameEqualsIgnoreCase(const char *a, const char *b) {
    while (*a && *b) {
        if (tolower((unsigned char)*a) != tolower((unsigned char)*b)) return 0;
        a++; b++;
    }
    return *a == *b;
}

void searchName(struct BabyRecord female[], int femaleCount,
                struct BabyRecord male[], int maleCount) {
    char search[MAX_NAME_LEN];
    printf("Enter name to search: ");
    if (!fgets(search, MAX_NAME_LEN, stdin)) return;
    search[strcspn(search, "\n")] = 0;

    int found = 0;
    for (int i = 0; i < femaleCount; i++) {
        if (nameEqualsIgnoreCase(female[i].name, search)) {
            printf("Found Female: %s, Year: %d, Count: %d\n",
                   female[i].name, female[i].year, female[i].count);
            found = 1;
        }
    }
    for (int i = 0; i < maleCount; i++) {
        if (nameEqualsIgnoreCase(male[i].name, search)) {
            printf("Found Male: %s, Year: %d, Count: %d\n",
                   male[i].name, male[i].year, male[i].count);
            found = 1;
        }
    }
    if (!found) printf("Name not found.\n");
}

void top5(const struct BabyRecord female[], int femaleCount,
          const struct BabyRecord male[], int maleCount) {
    printf("Top 5 names not implemented in dummy version.\n");
}

void histogram(const struct BabyRecord female[], int femaleCount,
               const struct BabyRecord male[], int maleCount) {
    printf("Histogram not implemented in dummy version.\n");
}

int writeCombined(struct BabyRecord female[], int femaleCount,
                  struct BabyRecord male[], int maleCount) {
    FILE *f = fopen("combined.txt", "w");
    if (!f) return 0;

    for (int i = 0; i < femaleCount; i++)
        fprintf(f, "%s,%d,%d,F\n", female[i].name, female[i].year, female[i].count);
    for (int i = 0; i < maleCount; i++)
        fprintf(f, "%s,%d,%d,M\n", male[i].name, male[i].year, male[i].count);

    fclose(f);
    return 1;
}

