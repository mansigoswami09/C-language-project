#include <stdio.h>
#include <stdlib.h>

#define DAYS 7

void main()
{
    float studyHours[DAYS] = {0};
    int choice, i;
    float total, average;
    int highestDay;

    do
    {
        printf("\n====================================\n");
        printf("     STUDENT PRODUCTIVITY TRACKER\n");
        printf("====================================\n");
        printf("1. Log Study Hours\n");
        printf("2. View Weekly Report\n");
        printf("3. Save Data\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("\nEnter study hours for 7 days:\n");

                for(i = 0; i < DAYS; i++)
                {
                    printf("Day %d: ", i + 1);
                    scanf("%f", &studyHours[i]);

                    if(studyHours[i] < 0 || studyHours[i] > 24)
                    {
                        printf("Invalid hours! Enter between 0 and 24.\n");
                        i--;
                    }
                }

                printf("\nStudy hours logged successfully!\n");
                break;

            case 2:
                total = 0;
                highestDay = 0;

                for(i = 0; i < DAYS; i++)
                {
                    total = total + studyHours[i];

                    if(studyHours[i] > studyHours[highestDay])
                    {
                        highestDay = i;
                    }
                }

                average = total / DAYS;

                printf("\n========== WEEKLY PROGRESS REPORT ==========\n");

                printf("Total Study Hours   : %.2f hours\n", total);
                printf("Daily Average       : %.2f hours\n", average);
                printf("Highest Study Day   : Day %d\n", highestDay + 1);

                printf("\nStudy Hours Chart:\n");

                for(i = 0; i < DAYS; i++)
                {
                    printf("Day %d : ", i + 1);

                    for(int j = 0; j < studyHours[i]; j++)
                    {
                        printf("*");
                    }

                    printf(" %.2f hours\n", studyHours[i]);
                }

                break;

            case 3:
            {
                FILE *file;

                file = fopen("productivity.txt", "w");

                if(file == NULL)
                {
                    printf("File could not be opened.\n");
                }
                else
                {
                    for(i = 0; i < DAYS; i++)
                    {
                        fprintf(file, "Day %d: %.2f hours\n",
                                i + 1, studyHours[i]);
                    }

                    fclose(file);

                    printf("\nData saved successfully in file!\n");
                }

                break;
            }

            case 4:
                printf("\nThank you for using Student Productivity Tracker!\n");
                break;

            default:
                printf("\nInvalid choice! Please try again.\n");
        }

    } while(choice != 4);
   
}