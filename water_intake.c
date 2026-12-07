/* Water Intake Monitoring System - final program (Modules 1 to 5)
   Takes a daily goal and 7 days of water, then shows a weekly report
   and the status of day 7 through a simple menu. */
#include <stdio.h>

int main()
{
    int water[7];
    int goal = 0, choice, i;
    int total, daysDone, highest, lowest, highDay, lowDay;
    int dataEntered = 0;
    float average, percent;

    do
    {
        printf("\n===== Water Intake Monitoring System =====\n");
        printf("1. Enter goal and water of 7 days\n");
        printf("2. Show weekly report\n");
        printf("3. Show status of day 7\n");
        printf("0. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            /* Module 1 and 3: input with checks, stored in array */
            do
            {
                printf("Enter daily water goal (in ml): ");
                scanf("%d", &goal);
            } while (goal <= 0);

            for (i = 0; i < 7; i++)
            {
                do
                {
                    printf("Water drunk on day %d (ml): ", i + 1);
                    scanf("%d", &water[i]);
                } while (water[i] < 0);
            }
            dataEntered = 1;
            break;

        case 2:
            /* Module 4: total, average, goal days, highest and lowest */
            if (dataEntered == 0)
            {
                printf("Please enter the data first (option 1).\n");
                break;
            }

            total = 0;
            daysDone = 0;
            highest = water[0];
            lowest = water[0];
            highDay = 1;
            lowDay = 1;

            for (i = 0; i < 7; i++)
            {
                total = total + water[i];

                if (water[i] >= goal)
                    daysDone = daysDone + 1;

                if (water[i] > highest)
                {
                    highest = water[i];
                    highDay = i + 1;
                }
                if (water[i] < lowest)
                {
                    lowest = water[i];
                    lowDay = i + 1;
                }
            }
            average = total / 7.0;

            printf("\n----- Weekly Report -----\n");
            for (i = 0; i < 7; i++)
            {
                if (water[i] >= goal)
                    printf("Day %d: %d ml - Goal done\n", i + 1, water[i]);
                else
                    printf("Day %d: %d ml - Goal not done\n", i + 1, water[i]);
            }
            printf("\nWeekly total: %d ml\n", total);
            printf("Daily average: %.1f ml\n", average);
            printf("Goal completed on %d out of 7 days\n", daysDone);
            printf("Highest: %d ml (day %d)\n", highest, highDay);
            printf("Lowest: %d ml (day %d)\n", lowest, lowDay);
            break;

        case 3:
            /* Module 2: percentage and message for day 7 */
            if (dataEntered == 0)
            {
                printf("Please enter the data first (option 1).\n");
                break;
            }

            percent = (water[6] * 100.0) / goal;
            printf("\nDay 7 water: %d ml\n", water[6]);
            printf("Goal completed: %.1f%%\n", percent);

            if (water[6] >= goal)
                printf("Great! Your daily goal is completed.\n");
            else if (water[6] >= goal / 2)
                printf("Good, but please drink %d ml more.\n", goal - water[6]);
            else
                printf("Too low! Please drink %d ml more.\n", goal - water[6]);
            break;

        case 0:
            printf("Thank you. Stay hydrated!\n");
            break;

        default:
            printf("Invalid choice. Try again.\n");
        }
    } while (choice != 0);

    return 0;
}
