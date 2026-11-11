/***************************************************************** 

    File: projectmain.c

    Author: [ihab yehia]
    Seneca email: [iyehia1@myseneca.ca]

    To compile program in codespaces, in terminal pane type:
        gcc -Wall project.c projectmain.c
    To run program in codespaces, in terminal pane type:
        ./a.out
        
***************************************************************/
//your main for the project goes into this file
//Uncomment the next line if you are using Visual Studio
//#define _CRT_SECURE_NO_WARNING

#include <stdio.h>
#include <stdlib.h>
#include "project.h"

int main(void) {
    struct BabyRecord female[MAX_RECORDS];
    struct BabyRecord male[MAX_RECORDS];
    int femaleCount = 0, maleCount = 0;
    int running = 1;

    if (!loadData("femalebabynames.csv", "malebabynames.csv",
                  female, &femaleCount, male, &maleCount)) {
        printf("Error loading data.\n");
        return 1;
    }

    while (running) {
        int choice;
        printMenu();
        choice = getMenuChoice();
        switch (choice) {
            case 1:
                searchName(female, femaleCount, male, maleCount);
                break;
            case 2:
                top5(female, femaleCount, male, maleCount);
                break;
            case 3:
                histogram(female, femaleCount, male, maleCount);
                break;
            case 4:
                running = 0;
                break;
            default:
                printf("Invalid choice.\n");
        }
    }

    if (writeCombined(female, femaleCount, male, maleCount))
        printf("combined.txt created successfully.\n");
    else
        printf("Error writing combined.txt\n");

    return 0;
}
