#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct {
    char date[11];        // Format: YYYY-MM-DD
    char exercise[30];    // Name of the exercise
    int duration;         // In minutes
    int calories;         // Calories burned
} Workout;

// Helper function to safely get user input
void getInput(char *buffer, int size) {
    fgets(buffer, size, stdin);
    buffer[strcspn(buffer, "\n")] = '\0'; // Remove trailing newline
}

// Function to add a new workout entry
void addWorkout() {
    FILE *fp = fopen("data.txt", "a");
    if (!fp) {
        printf("Oops! Couldn't open the file to save your workout.\n");
        return;
    }

    Workout w;

    printf("Enter the date of your workout (YYYY-MM-DD): ");
    getInput(w.date, sizeof(w.date));

    printf("What exercise did you do? (e.g., Running, Push-ups): ");
    getInput(w.exercise, sizeof(w.exercise));

    printf("How long did you exercise (in minutes)? ");
    scanf("%d", &w.duration);

    printf("How many calories did you burn? ");
    scanf("%d", &w.calories);

    // Clear input buffer after scanf
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF);

    fprintf(fp, "%s \"%s\" %d %d\n", w.date, w.exercise, w.duration, w.calories);
    fclose(fp);

    printf("✅ Workout saved! Great job staying active!\n");
}

// Function to display all saved workouts
void viewWorkouts() {
    FILE *fp = fopen("data.txt", "r");
    if (!fp) {
        printf("No workout history found yet.\n");
        return;
    }

    Workout w;
    printf("\n📋 Your Workout Log:\n");
    printf("--------------------------------------------------\n");
    while (fscanf(fp, "%s \"%[^\"]\" %d %d", w.date, w.exercise, &w.duration, &w.calories) != EOF) {
        printf("📅 Date: %s | 🏋‍♀ Exercise: %s | ⏱ Duration: %d min | 🔥 Calories: %d\n",
               w.date, w.exercise, w.duration, w.calories);
    }
    printf("--------------------------------------------------\n");
    fclose(fp);
}

// Function to search for workouts by exercise name
void searchWorkout() {
    char keyword[30];
    int found = 0;
    Workout w;

    printf("Enter the name of the exercise to search for: ");
    getInput(keyword, sizeof(keyword));

    FILE *fp = fopen("data.txt", "r");
    if (!fp) {
        printf("Sorry, couldn't open the workout log.\n");
        return;
    }

    printf("\n🔍 Search Results for \"%s\":\n", keyword);
    printf("--------------------------------------------------\n");
    while (fscanf(fp, "%s \"%[^\"]\" %d %d", w.date, w.exercise, &w.duration, &w.calories) != EOF) {
        if (strcmp(w.exercise, keyword) == 0) {
            printf("📅 Date: %s | 🏋‍♂ Exercise: %s | ⏱ Duration: %d min | 🔥 Calories: %d\n",
                   w.date, w.exercise, w.duration, w.calories);
            found = 1;
        }
    }

    if (!found) {
        printf("No workouts found for \"%s\".\n", keyword);
    }
    printf("--------------------------------------------------\n");
    fclose(fp);
}

// Function to generate a summary report
void generateReport() {
    FILE *fp = fopen("data.txt", "r");
    if (!fp) {
        printf("No workouts found to summarize.\n");
        return;
    }

    Workout w;
    int totalWorkouts = 0;
    int totalCalories = 0;
    int totalDuration = 0;

    while (fscanf(fp, "%s \"%[^\"]\" %d %d", w.date, w.exercise, &w.duration, &w.calories) != EOF) {
        totalWorkouts++;
        totalCalories += w.calories;
        totalDuration += w.duration;
    }

    fclose(fp);

    printf("\n📈 Fitness Summary Report:\n");
    printf("--------------------------------------------------\n");
    printf("✅ Total Workouts: %d\n", totalWorkouts);
    printf("🔥 Total Calories Burned: %d\n", totalCalories);
    printf("⏱ Total Time Spent: %d minutes\n", totalDuration);
    if (totalWorkouts > 0) {
        printf("📊 Average Duration: %.2f minutes\n", (float)totalDuration / totalWorkouts);
        printf("📊 Average Calories Burned: %.2f\n", (float)totalCalories / totalWorkouts);
    }
    printf("--------------------------------------------------\n");
}

// Main menu loop
int main() {
    int choice;

    do {
        printf("\n==============================\n");
        printf("🏃 Personal Fitness Tracker 🏋\n");
        printf("==============================\n");
        printf("1. Add a New Workout\n");
        printf("2. View Workout History\n");
        printf("3. Search Workouts\n");
        printf("4. Generate Summary Report\n");
        printf("5. Exit\n");
        printf("Choose an option (1-5): ");
        scanf("%d", &choice);

        // Clear newline left in input buffer
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF);

        switch (choice) {
            case 1: addWorkout(); break;
            case 2: viewWorkouts(); break;
            case 3: searchWorkout(); break;
            case 4: generateReport(); break;
            case 5: printf("👋 Goodbye! Stay fit and healthy!\n"); break;
            default: printf("❌ Invalid option. Please try again.\n");
        }

    } while (choice != 5);

    return 0;
}