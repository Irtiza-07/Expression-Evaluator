# Infix Expression Evaluator

A C++ console application that parses, validates, and evaluates mathematical infix expressions with variable support using custom data structures.

## Features

- **Tokenization**: Splits infix input into numbers, alphabetic variables, operators, and parentheses.
- **Infix to Postfix Conversion**: Implements the Shunting-Yard algorithm with operator precedence and right-associative exponentiation (`^`).
- **Expression Tree**: Constructs a binary expression tree from postfix tokens and evaluates it recursively.
- **Variable Support**: Prompts the user once per unique variable and stores values in a hash table using separate chaining.
- **Error Handling**: Detects empty/invalid expressions, mismatched parentheses, and division by zero.

## Supported Operators

| Operator | Operation | Precedence | Associativity |
| :--- | :--- | :--- | :--- |
| `^` | Exponentiation | 4 | Right |
| `*`, `/`, `%` | Multiplication, Division, Modulus | 3 | Left |
| `+`, `-` | Addition, Subtraction | 2 | Left |

## Project Structure

```text
.
├── main.cpp
├── DSA project.cbp
├── include/
│   ├── ExpressionTree.h
│   ├── HashTable.h
│   ├── List.h
│   ├── Queue.h
│   ├── ShuntingYard.h
│   └── Tokenizer.h
└── src/
    ├── ExpressionTree.cpp
    ├── HashTable.cpp
    ├── List.cpp
    ├── Queue.cpp
    ├── ShuntingYard.cpp
    └── Tokenizer.cpp
```

## Build and Run

Requires a C++ compiler (`g++`) or Code::Blocks.

### 1. Clone the repository

```bash
git clone <repository-url>
cd "DSA project"
```

### 2. Compile and Run (g++)

**Linux / macOS / Git Bash:**

```bash
g++ -Iinclude main.cpp src/ExpressionTree.cpp src/HashTable.cpp src/List.cpp src/Queue.cpp src/ShuntingYard.cpp src/Tokenizer.cpp -o dsa_project
./dsa_project
```

**Windows (PowerShell / Command Prompt):**

```powershell
g++ -Iinclude main.cpp src/ExpressionTree.cpp src/HashTable.cpp src/List.cpp src/Queue.cpp src/ShuntingYard.cpp src/Tokenizer.cpp -o dsa_project.exe
.\dsa_project.exe
```

### Alternative: Code::Blocks

Open `DSA project.cbp` in Code::Blocks and click **Build and Run** (`F9`).

## Usage

1. Run the program.
2. Enter an infix expression **without spaces** (input is read using `cin >> expression`).
3. If the expression contains variables (e.g., `x`, `y`), enter an integer value for each variable when prompted.

Example:

```text
Enter the infix expression : 3+x*(2^2)
Enter the value for Variable x: 5

Evaluation Result
Expression: 3+x*(2^2)
Result: 23
```
