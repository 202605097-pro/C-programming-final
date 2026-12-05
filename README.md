# The Korean Vocabulary Learning System

Name: Bibek Muktan  
Project Type: Individual Project

## 1. Project Title

**The Korean Vocabulary Learning System**

## 2. Project Purpose

The Korean Vocabulary Learning System is a simple console-based project developed using the C programming language. I created this program to help beginners learn and practice Korean vocabulary in an easy way.

With this program, users can add Korean words together with their English and Nepali meanings. They can also view all the words they have saved, search for a particular Korean word, and take a short quiz to check how much they have learned.

The main goal of this project is to make learning Korean vocabulary easier, more organized, and more enjoyable.

## 3. Main Features

### 1. Add New Vocabulary

Users can add a new Korean word by entering its English and Nepali meanings. The program stores all three meanings together using an array of structures.

### 2. View All Vocabulary

This feature allows users to see all the vocabulary they have added. Each word is displayed with its Korean, English, and Nepali meanings.

### 3. Search Vocabulary

Users can search for a Korean word they want to find. If the word is already saved, the program shows its English and Nepali meanings. If the word is not in the list, the program displays a message saying that it was not found.

### 4. Start Vocabulary Quiz

This feature helps users test their Korean vocabulary knowledge. The program shows a Korean word and asks the user to enter its English meaning. After checking the answers, it calculates and displays the final score.

### 5. Exit

Users can choose the exit option when they finish using the program.

## 4. C Programming Concepts Used

While developing this project, I used several basic concepts of C programming:

- **Variables:** Used to store user choices, the number of vocabulary words, quiz scores, and other information.
- **Data Types:** Used `int`, `char`, and `struct` to store different kinds of data.
- **Operators:** Used arithmetic, comparison, and assignment operators in different parts of the program.
- **Input and Output:** Used `printf()` to display messages and `fgets()` to receive text from users.
- **Conditional Statements:** Used `if`, `else if`, and `else` to make decisions based on user input.
- **Switch Statement:** Used `switch-case` to manage the different options in the main menu.
- **Loops:** Used `for` loops to display, search, and quiz vocabulary. A `do-while` loop is used to keep the main menu running.
- **Arrays:** Used an array to store up to 100 vocabulary records.
- **Strings:** Used character arrays to store words and string functions such as `strcmp()` and `strcspn()`.
- **Structures:** Used `struct Vocabulary` to keep Korean, English, and Nepali meanings together in one record.
- **User-Defined Functions:** Divided the program into separate functions to make the code easier to organize and understand.

## 5. Program Structure

To make the program easier to manage, I divided it into several functions. Each function has its own responsibility.

1. `readText()` – Takes text input from the user and removes the newline character.
2. `addVocabulary()` – Allows users to add new Korean vocabulary with its meanings.
3. `viewVocabulary()` – Displays all the vocabulary saved in the program.
4. `searchVocabulary()` – Finds a Korean word and displays its meanings.
5. `startQuiz()` – Runs the vocabulary quiz and calculates the user's score.
6. `main()` – Displays the main menu and controls the overall program.

## 6. How to Run the Program

To run this program, follow these steps:

1. Install a C compiler, such as GCC, or use an IDE that supports C programming.
2. Open the C source code file.
3. Compile the program.
4. Run the compiled program.
5. Choose an option from the main menu.
6. Follow the instructions shown on the screen.

**Compilation Command:**

`gcc main.c -o korean_vocabulary`

**Execution Command:**

`./korean_vocabulary`

## 7. Storage and Limitations

In this project, I used an array of structures to store up to 100 vocabulary records. Users can add and use vocabulary while the program is running.

However, this program does not use file handling or a database. This means that the vocabulary is stored only temporarily and will be lost when the program is closed. Users need to enter the words again when they start a new session.

## 8. Challenges and Solutions

During the development of this project, I faced a few challenges. I solved them by using different C programming concepts.

**Challenge 1: Managing Multiple Meanings**

I needed a way to store Korean words together with their English and Nepali meanings.

**Solution:** I used a structure called `struct Vocabulary` so that all three meanings could be stored together as one record.

**Challenge 2: Searching for Vocabulary**

Finding a particular Korean word from the saved list was another challenge.

**Solution:** I used the `strcmp()` function to compare the word entered by the user with the words already stored in the program.

**Challenge 3: Managing User Input**

I needed to make sure that the program could read complete text, including words or meanings containing spaces.

**Solution:** I used `fgets()` to receive text input and `strcspn()` to remove the newline character.

**Challenge 4: Calculating Quiz Results**

The program needed to check whether the user's answers were correct and calculate the final score.

**Solution:** I used conditional statements to check the answers and a score variable to count the correct responses.

## 9. AI Tools Usage

I used ChatGPT as a supporting tool while working on this project. It helped me plan the project, understand C programming concepts, organize the functions, find and fix possible errors, and prepare the project documentation.

I also reviewed and tested the code so that I could better understand how the program works and what each function does.
