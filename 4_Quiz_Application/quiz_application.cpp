/*
    Project 4: Quiz Application
    Description: A console-based quiz game that asks multiple-choice
                 questions, checks answers, and shows the final score.
    Concepts Used: Structures, arrays, loops, conditionals, functions
*/

#include <iostream>
using namespace std;

const int NUM_QUESTIONS = 5;

struct Question {
    string questionText;
    string options[4];
    int correctOption; // 1 to 4
};

// Set up all quiz questions
void setupQuestions(Question quiz[]) {
    quiz[0].questionText = "What is the capital of India?";
    quiz[0].options[0] = "Mumbai";
    quiz[0].options[1] = "Delhi";
    quiz[0].options[2] = "Chennai";
    quiz[0].options[3] = "Kolkata";
    quiz[0].correctOption = 2;

    quiz[1].questionText = "Which language is this program written in?";
    quiz[1].options[0] = "Python";
    quiz[1].options[1] = "Java";
    quiz[1].options[2] = "C++";
    quiz[1].options[3] = "HTML";
    quiz[1].correctOption = 3;

    quiz[2].questionText = "How many days are there in a leap year?";
    quiz[2].options[0] = "364";
    quiz[2].options[1] = "365";
    quiz[2].options[2] = "366";
    quiz[2].options[3] = "367";
    quiz[2].correctOption = 3;

    quiz[3].questionText = "What is the value of 5 * 5?";
    quiz[3].options[0] = "10";
    quiz[3].options[1] = "15";
    quiz[3].options[2] = "20";
    quiz[3].options[3] = "25";
    quiz[3].correctOption = 4;

    quiz[4].questionText = "Which symbol is used for single-line comments in C++?";
    quiz[4].options[0] = "//";
    quiz[4].options[1] = "/*";
    quiz[4].options[2] = "#";
    quiz[4].options[3] = "--";
    quiz[4].correctOption = 1;
}

void runQuiz(Question quiz[], int &score) {
    int answer;

    for (int i = 0; i < NUM_QUESTIONS; i++) {
        cout << "\nQ" << i + 1 << ". " << quiz[i].questionText << endl;
        for (int j = 0; j < 4; j++) {
            cout << "  " << j + 1 << ". " << quiz[i].options[j] << endl;
        }

        cout << "Enter your answer (1-4): ";
        cin >> answer;

        if (answer == quiz[i].correctOption) {
            cout << "Correct!\n";
            score++;
        } else {
            cout << "Wrong! The correct answer was option "
                 << quiz[i].correctOption << " (" << quiz[i].options[quiz[i].correctOption - 1] << ")\n";
        }
    }
}

void showResult(int score) {
    cout << "\n===== Quiz Completed =====\n";
    cout << "Your Score: " << score << " out of " << NUM_QUESTIONS << endl;

    float percentage = (float(score) / NUM_QUESTIONS) * 100;
    cout << "Percentage: " << percentage << "%\n";

    if (percentage >= 80) {
        cout << "Excellent performance!\n";
    } else if (percentage >= 50) {
        cout << "Good effort, keep practicing!\n";
    } else {
        cout << "Needs improvement. Try again!\n";
    }
}

int main() {
    Question quiz[NUM_QUESTIONS];
    int score = 0;

    cout << "===== Welcome to the Quiz Application =====\n";
    setupQuestions(quiz);
    runQuiz(quiz, score);
    showResult(score);

    return 0;
}
