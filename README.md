 Title:Korean Vocabulary Learning System.

Name: Bibek Muktan(individual)

# The Korean Vocabulary Learning System

## 1. Project Title
**The Korean Vocabulary Learning System**

## 2. Project Purpose
The Korean Vocabulary Learning System is a simple console-based C programming project designed to help users learn and practice Korean vocabulary.

This program allows users to save Korean words along with their English and Nepali meanings. Users can view all saved vocabulary, search for specific Korean words, and test their knowledge through a vocabulary quiz.

The main purpose of this project is to make Korean language learning easier, more organized, and more effective, especially for beginners.

## 3. Main Features

### 1. Add New Vocabulary
Users can enter a new Korean word along with its English and Nepali meanings. The program saves the information in an array of structures.

### 2. View All Vocabulary
Users can display all vocabulary words that have been added during the current program session. Each word is displayed with its Korean, English, and Nepali meanings.

### 3. Search Vocabulary
Users can search for a specific Korean word. If the word exists in the vocabulary list, the program displays its English and Nepali meanings. Otherwise, it displays a message saying that the word was not found.

### 4. Start Vocabulary Quiz
Users can take a quiz to test their Korean vocabulary knowledge. The program displays Korean words and asks users to enter their English meanings. It checks the answers and calculates the final score.

### 5. Exit
Users can exit the program by selecting the exit option from the main menu.

## 4. C Programming Concepts Used

This project uses the following C programming concepts:

- **Variables:** Used to store user choices, vocabulary counts, quiz scores, and other values.
- **Data Types:** Used `int`, `char`, and `struct` to store different types of information.
- **Operators:** Used arithmetic, comparison, and assignment operators.
- **Input and Output:** Used `printf()` and `fgets()` to display information and receive user input.
- **Conditional Statements:** Used `if`, `else if`, and `else` to make decisions.
- **Switch Statement:** Used `switch-case` to control the main menu options.
- **Loops:** Used `for` loops to display, search, and quiz vocabulary, and a `do-while` loop to repeat the main menu.
- **Arrays:** Used an array to store up to 100 vocabulary records.
- **Strings:** Used character arrays and string functions such as `strcmp()` and `strcspn()`.
- **Structures:** Used `struct Vocabulary` to store Korean, English, and Nepali meanings together.
- **User-Defined Functions:** Created separate functions to organize the program and perform different tasks.

## 5. Program Structure

The program is divided into the following functions:

1. `readText()` – Reads text input safely and removes the newline character.
2. `addVocabulary()` – Adds new Korean vocabulary.
3. `viewVocabulary()` – Displays all saved vocabulary.
4. `searchVocabulary()` – Searches for a Korean word.
5. `startQuiz()` – Conducts the vocabulary quiz and calculates the score.
6. `main()` – Displays the main menu and controls the entire program.

## 6. How to Run the Program

1. Install a C compiler such as GCC or use Visual Studio.
2. Open the C source code file.
3. Compile the program.
4. Run the compiled program.
5. Select an option from the main menu.
6. Follow the instructions displayed on the screen.

### Compilation Command

`gcc main.c -o korean_vocabulary`

### Execution Command

`./korean_vocabulary`

## 7. Storage and Limitations

The program can store up to 100 vocabulary records during one running session. The vocabulary is stored in an array of structures.

The program does not use file handling or a database. Therefore, all added vocabulary is lost when the program is closed.

## 8. Challenges and Solutions

**Challenge 1: Managing Multiple Meanings**

It was necessary to store Korean, English, and Nepali meanings together.

**Solution:** A structure was used to organize the three meanings into one vocabulary record.

**Challenge 2: Searching for Vocabulary**

Finding a specific Korean word from the vocabulary list required comparing strings.

**Solution:** The `strcmp()` function was used to compare the entered word with the saved Korean words.

**Challenge 3: Managing User Input**

Reading text input correctly was important for words containing spaces.

**Solution:** The `fgets()` function was used to read text input, and `strcspn()` was used to remove the newline character.

**Challenge 4: Calculating Quiz Results**

The program needed to check answers and calculate the user's score.

**Solution:** Conditional statements and a score variable were used to count correct answers and display the final result.

## 9. AI Tools Usage

ChatGPT was used to assist with project planning, understanding C programming concepts, organizing program functions, debugging, and preparing project documentation.

The generated code was reviewed and tested to understand how each part of the program works.

## 10. Conclusion and Reflection

The Korean Vocabulary Learning System helped demonstrate the practical use of fundamental C programming concepts.

Through this project, I gained experience using variables, arrays, structures, strings, conditional statements, loops, and user-defined functions.

I also learned how to organize a program into smaller functions, handle user input, search for information, and calculate quiz scores.

This project improved my understanding of C programming and showed how programming can be used to develop a simple educational application.

In the future, the program could be improved by adding file storage, random quizzes, and more advanced learning features.
