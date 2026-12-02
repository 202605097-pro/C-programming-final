# Korean Vocabulary Learning System

## C Programming Final Project

### Project Purpose
The Korean Vocabulary Learning System is a simple console-based program that helps users learn Korean words by saving each word with its English and Nepali meanings. Users can view their vocabulary, search for a word, and take a short quiz.

### Main Features
1. Add new Korean vocabulary with English and Nepali meanings.
2. View all vocabulary entered during the current session.
3. Search for a Korean word.
4. Take a quiz by entering the English meaning of each Korean word.
5. See the quiz score, correct answers, and wrong answers.

### Programming Topics Used
This project is written using the C programming topics covered in the course:

- Basic C language syntax
- Variables and data types (`int`, `char`)
- Operators
- Console input and output (`printf`, `fgets`)
- Control statements (`if`, `else`, `switch`, `for`, `do-while`)
- Functions
- Arrays
- Strings and string-processing functions (`strcmp`, `strcspn`)
- Pointers (the `int *count` parameter)
- Structures (`struct Vocabulary`)

### Files
- `main.c` - Complete C source code.

### How to Compile and Run

Using GCC:

```bash
gcc main.c -o korean_vocabulary
./korean_vocabulary
```

On Windows with GCC:

```bash
gcc main.c -o korean_vocabulary.exe
korean_vocabulary.exe
```

You can also open `main.c` in a C programming IDE and run it there.

### How to Use
1. Run the program.
2. Choose `1` to add a Korean word, its English meaning, and its Nepali meaning.
3. Choose `2` to view all vocabulary.
4. Choose `3` to search for a Korean word.
5. Choose `4` to start the vocabulary quiz.
6. Choose `5` to exit.

### Current Limitation
Vocabulary is stored in memory while the program is running. The list is cleared when the program exits. Permanent file storage is not included in this version.

### Notes
- The program can store up to 100 vocabulary entries in one session.
- For the quiz, type the English meaning exactly as it was entered.
