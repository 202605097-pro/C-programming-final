
#include <stdio.h>
#include <string.h>

#define MAX_WORDS 100
#define TEXT_SIZE 50

struct Vocabulary {
    char korean[TEXT_SIZE];
    char english[TEXT_SIZE];
    char nepali[TEXT_SIZE];
};

/* Read a line of text safely */
void readText(char text[], int size) {
    fgets(text, size, stdin);
    text[strcspn(text, "\n")] = '\0';
}

/* Add a new Korean vocabulary word */
void addVocabulary(struct Vocabulary words[], int *count) {
    if (*count >= MAX_WORDS) {
        printf("\nVocabulary list is full.\n");
        return;
    }

    printf("\nEnter Korean word: ");
    readText(words[*count].korean, TEXT_SIZE);

    printf("Enter English meaning: ");
    readText(words[*count].english, TEXT_SIZE);

    printf("Enter Nepali meaning: ");
    readText(words[*count].nepali, TEXT_SIZE);

    (*count)++;

    printf("\nVocabulary added successfully!\n");
}

/* Display all saved vocabulary */
void viewVocabulary(struct Vocabulary words[], int count) {
    int i;

    if (count == 0) {
        printf("\nNo vocabulary has been added yet.\n");
        return;
    }

    printf("\n========== VOCABULARY LIST ==========\n");

    for (i = 0; i < count; i++) {
        printf("\n%d. Korean : %s\n", i + 1, words[i].korean);
        printf("   English: %s\n", words[i].english);
        printf("   Nepali : %s\n", words[i].nepali);
    }
}

/* Search for a Korean word */
void searchVocabulary(struct Vocabulary words[], int count) {
    char search[TEXT_SIZE];
    int i;
    int found = 0;

    if (count == 0) {
        printf("\nThe vocabulary list is empty.\n");
        return;
    }

    printf("\nEnter Korean word to search: ");
    readText(search, TEXT_SIZE);

    for (i = 0; i < count; i++) {
        if (strcmp(search, words[i].korean) == 0) {
            printf("\nVocabulary found!\n");
            printf("Korean : %s\n", words[i].korean);
            printf("English: %s\n", words[i].english);
            printf("Nepali : %s\n", words[i].nepali);

            found = 1;
            break;
        }
    }

    if (found == 0) {
        printf("\nWord not found.\n");
    }
}

/* Test the user's knowledge of English meanings */
void startQuiz(struct Vocabulary words[], int count) {
    char answer[TEXT_SIZE];
    int i;
    int score = 0;

    if (count == 0) {
        printf("\nPlease add vocabulary before starting the quiz.\n");
        return;
    }

    printf("\n========== KOREAN VOCABULARY QUIZ ==========\n");
    printf("Write the English meaning of each Korean word.\n");

    for (i = 0; i < count; i++) {
        printf("\nQuestion %d: What does \"%s\" mean?\n",
               i + 1, words[i].korean);

        printf("Your answer: ");
        readText(answer, TEXT_SIZE);

        if (strcmp(answer, words[i].english) == 0) {
            printf("Correct!\n");
            score++;
        } else {
            printf("Incorrect. Correct answer: %s\n",
                   words[i].english);
        }
    }

    printf("\n========== QUIZ RESULT ==========\n");
    printf("Total questions : %d\n", count);
    printf("Correct answers : %d\n", score);
    printf("Wrong answers   : %d\n", count - score);
    printf("Final score     : %d/%d\n", score, count);

    if (score == count) {
        printf("Excellent! Perfect score!\n");
    } else if (score >= (count + 1) / 2) {
        printf("Good job! Keep practicing.\n");
    } else {
        printf("Keep learning and try again.\n");
    }
}

/* Main function */
int main(void) {
    struct Vocabulary words[MAX_WORDS];
    int count = 0;
    int choice;
    char menuInput[TEXT_SIZE];

    do {
        printf("\n========================================\n");
        printf("       KOREAN VOCABULARY SYSTEM\n");
        printf("========================================\n");
        printf("1. Add New Vocabulary\n");
        printf("2. View All Vocabulary\n");
        printf("3. Search Vocabulary\n");
        printf("4. Start Vocabulary Quiz\n");
        printf("5. Exit\n");
        printf("----------------------------------------\n");
        printf("Enter your choice: ");

        readText(menuInput, TEXT_SIZE);

        if (sscanf(menuInput, "%d", &choice) != 1) {
            choice = 0;
        }

        switch (choice) {
            case 1:
                addVocabulary(words, &count);
                break;

            case 2:
                viewVocabulary(words, count);
                break;

            case 3:
                searchVocabulary(words, count);
                break;

            case 4:
                startQuiz(words, count);
                break;

            case 5:
                printf("\nThank you for using Korean Vocabulary System!\n");
                break;

            default:
                printf("\nInvalid choice. Please enter a number from 1 to 5.\n");
        }

    } while (choice != 5);

    return 0;
}
