#include <stdio.h>
#include <ctype.h>

int main() {
    char questions[][100] = {
        "1. What year did the C language debut?: ",
        "2. Who is credited with creating C?:",
        "3. What is the predecessor of C?: "};

    char options[][4][100] = {
        {"A. 1969", "B. 1972", "C. 1975", "D. 1999"},
        {"A. Dennis Ritchie", "B. Nikola Tesla", "C. John Carmack", "D. Doc Brown"},
        {"A. Objective C", "B. B", "C. C++", "D. C#"}};

    char answers[] = {'B', 'A', 'B'};
    int numberOfQuestions = sizeof(questions) / sizeof(questions[0]);
    char guess;
    int score = 0;

    printf("QUIZ GAME\n");

    for (int i = 0; i < numberOfQuestions; i++) {
        printf("***********************\n");
        printf("%s\n", questions[i]);
        printf("***********************\n");

        for (int j = 0; j < 4; j++) {
            printf("%s\n", options[i][j]);
        }

        printf("guess: ");
        scanf(" %c", &guess); // Notice the space before %c to consume the newline character.

        if (toupper(guess) == answers[i]) {
            printf("Correct!\n");
            score++;
        } else {
            printf("Incorrect. The correct answer is %c.\n", answers[i]);
        }
    }

    printf("Your score is: %d/%d\n", score, numberOfQuestions);

    return 0;
}
