#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct Question {
    char question[100];
    char options[4][50];
    int answer;
};

struct Question quiz[] = {
    {"Capital of India?", {"Delhi", "Mumbai", "Kolkata", "Chennai"}, 1},
    {"2 + 2 = ?", {"3", "4", "5", "6"}, 2},
    {"C language creator?", {"Dennis Ritchie", "Bjarne Stroustrup", "James Gosling", "Guido"}, 1},
    {"Fastest animal?", {"Lion", "Tiger", "Cheetah", "Horse"}, 3},
    {"HTML stands for?", {"Hyper Trainer Marking Language", "Hyper Text Markup Language", "High Text Machine Language", "None"}, 2}
};

int totalQuestions = 5;

void shuffle() {
    for (int i = 0; i < totalQuestions; i++) {
        int j = rand() % totalQuestions;
        struct Question temp = quiz[i];
        quiz[i] = quiz[j];
        quiz[j] = temp;
    }
}

void startQuiz() {
    int score = 0, ans;

    shuffle();

    for (int i = 0; i < totalQuestions; i++) {
        printf("\nQ%d: %s\n", i + 1, quiz[i].question);

        for (int j = 0; j < 4; j++) {
            printf("%d. %s\n", j + 1, quiz[i].options[j]);
        }

        printf("Your answer: ");
        scanf("%d", &ans);

        if (ans == quiz[i].answer) {
            printf("✅ Correct!\n");
            score++;
        } else {
            printf("❌ Wrong!\n");
        }
    }

    printf("\n🎯 Final Score: %d/%d\n", score, totalQuestions);
}

int main() {
    int choice;

    srand(time(0));

    do {
        printf("\n==== AI QUIZ GAME ====\n");
        printf("1. Start Quiz\n");
        printf("2. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: startQuiz(); break;
            case 2: printf("👋 Goodbye!\n"); break;
            default: printf("Invalid choice!\n");
        }

    } while (choice != 2);

    return 0;
}