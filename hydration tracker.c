#include <stdio.h>

int waterDrank = 0;
int goal = 8;

// Function to show progress bar
void showProgress() {
    int percent = (waterDrank * 100) / goal;
    int bars = percent / 10;

    printf("\nHydration Progress:\n[");
    
    for(int i = 0; i < bars; i++)
        printf("#");

    for(int i = bars; i < 10; i++)
        printf("-");

    printf("] %d%%\n", percent);

    printf("%d / %d glasses completed\n", waterDrank, goal);

    if(waterDrank >= goal) {
        printf("🎉 Daily water goal reached!\n");
    }
}

// Add water
void addWater() {
    int glasses;

    printf("How many glasses did you drink? ");
    scanf("%d", &glasses);

    if(glasses <= 0) {
        printf("Invalid amount.\n");
        return;
    }

    waterDrank += glasses;

    printf("Water intake added successfully!\n");

    showProgress();
}

// Change daily goal
void setGoal() {
    printf("Enter your daily water goal: ");
    scanf("%d", &goal);

    if(goal <= 0) {
        goal = 8;
        printf("Invalid goal. Default set to 8.\n");
    }

    printf("Goal updated!\n");
}

// View status
void viewStatus() {
    showProgress();

    if(waterDrank < goal) {
        printf("💧 Keep hydrating!\n");
    }
}

// Reset tracker
void resetTracker() {
    waterDrank = 0;
    printf("Tracker reset for new day.\n");
}

// Main menu
int main() {

    int choice;

    while(1) {
        printf("\n============================\n");
        printf("   SMART WATER TRACKER 💧\n");
        printf("============================\n");
        printf("1. Add Water Intake\n");
        printf("2. View Progress\n");
        printf("3. Set Daily Goal\n");
        printf("4. Reset Day\n");
        printf("5. Exit\n");
        printf("Enter choice: ");

        scanf("%d",&choice);

        switch(choice) {
            case 1:
                addWater();
                break;

            case 2:
                viewStatus();
                break;

            case 3:
                setGoal();
                break;

            case 4:
                resetTracker();
                break;

            case 5:
                printf("Stay hydrated! Goodbye 👋\n");
                return 0;

            default:
                printf("Invalid choice.\n");
        }
    }

    return 0;
}