/***************************************************************** 

    File: project.h

    Author: [ihab yehia]
    Seneca email: [iyehia1@myseneca.ca]

    To compile program in codespaces, in terminal pane type:
        gcc -Wall project.c projectmain.c
    To run program in codespaces, in terminal pane type:
        ./a.out
        
***************************************************************/
//function prototypes go into this file as does any constants


#ifndef PROJECT_H
#define PROJECT_H

#define MAX_RECORDS 100
#define MAX_NAME_LEN 50
#define YEAR_MIN 2000
#define YEAR_MAX 2023

struct BabyRecord {
    char name[MAX_NAME_LEN];
    int year;
    int count;
};

int loadData(const char *femaleFile, const char *maleFile,
             struct BabyRecord female[], int *femaleCount,
             struct BabyRecord male[], int *maleCount);

void printMenu(void);
int getMenuChoice(void);
void searchName(struct BabyRecord female[], int femaleCount,
                struct BabyRecord male[], int maleCount);
void top5(const struct BabyRecord female[], int femaleCount,
          const struct BabyRecord male[], int maleCount);
void histogram(const struct BabyRecord female[], int femaleCount,
               const struct BabyRecord male[], int maleCount);
int writeCombined(struct BabyRecord female[], int femaleCount,
                  struct BabyRecord male[], int maleCount);

#endif
