# Quiz Application

A console-based C++ multiple-choice quiz game that scores the user at the end.

## Features
- Displays 5 multiple-choice questions, one at a time
- Accepts user input for each answer
- Tells the user immediately if their answer was correct or wrong
- Calculates and displays final score and percentage
- Gives a performance message based on the score

## Concepts Used
- Structures (`struct`)
- Arrays of structures
- Functions (including pass-by-reference for score tracking)
- Loops and conditional statements
- Basic input/output

## How to Compile and Run

```bash
g++ quiz_application.cpp -o quiz_application
./quiz_application
```

## Sample Output
```
===== Welcome to the Quiz Application =====

Q1. What is the capital of India?
  1. Mumbai
  2. Delhi
  3. Chennai
  4. Kolkata
Enter your answer (1-4): 2
Correct!
...
===== Quiz Completed =====
Your Score: 4 out of 5
Percentage: 80%
Excellent performance!
```

## Future Improvements
- Load questions from a file instead of hardcoding them
- Add a timer for each question
- Add multiple difficulty levels or categories
