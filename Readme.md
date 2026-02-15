_This project has been created as part of the 42 curriculum by <hnioo>._

## Description

**push_swap** is a highly efficient C project focused on data sorting. The goal is to sort a stack of integers using a limited set of operations and the minimum possible number of moves.

The project involves managing two stacks (a and b) and implementing a sorting algorithm that can handle small sets (2–5 numbers) via specific hard-coded logic and larger sets (100–500+ numbers) using a more complex strategy—in this case, the **Butterfly Algorithm**. This project highlights the importance of algorithm complexity and efficient memory management in C.

## Instructions

### Compilation

The project includes a `Makefile` that handles the compilation. To compile the program, run the following command in your terminal:
Bash
make
This will produce an executable named `push_swap`.

### Execution

The program takes a list of integers as arguments. You can provide them as separate arguments or as a single quoted string:
Bash
# Example with separate arguments
./push_swap 2 1 3 6 5 8

# Example with a quoted string
./push_swap "2 1 3 6 5 8"
Based on your project requirements and the code you provided, here is a structured **README.md** tailored for your `push_swap` project.

----------

# README.md

_This project has been created as part of the 42 curriculum by <your_login>._

## Description

**push_swap** is a highly efficient C project focused on data sorting. The goal is to sort a stack of integers using a limited set of operations and the minimum possible number of moves.

The project involves managing two stacks (a and b) and implementing a sorting algorithm that can handle small sets (2–5 numbers) via specific hard-coded logic and larger sets (100–500+ numbers) using a more complex strategy—in this case, the **Butterfly Algorithm**. This project highlights the importance of algorithm complexity and efficient memory management in C.

## Instructions

### Compilation

The project includes a `Makefile` that handles the compilation. To compile the program, run the following command in your terminal:

Bash

```
make

```

This will produce an executable named `push_swap`.

### Execution

The program takes a list of integers as arguments. You can provide them as separate arguments or as a single quoted string:

Bash

```
# Example with separate arguments
./push_swap 2 1 3 6 5 8

# Example with a quoted string
./push_swap "2 1 3 6 5 8"

```

### Clean up

To remove object files or perform a full reset:

Bash

```
make clean    # Removes .o files
make fclean   # Removes .o files and the executable
make re       # Performs a full re-compilation

```## Resources

### Documentation & References

-   **42 Project Subject:** The official guide for project constraints.
    
-   **Two's Complement:** Understanding the binary representation of integers to handle `INT_MAX` and `INT_MIN` correctly.
    
-   **Complexity Analysis:** Reference to Big O Notation for optimizing the number of operations.
    

### AI Usage

AI was used in this project strictly as a **learning and debugging aid**. Specifically:

-   **Logic Debugging:** I used AI to understand why pointer comparisons (`argv[1] == ""`) failed and how to correctly validate empty strings in C.
    
-   **Error Handling:** AI assisted in clarifying the behavior of 32-bit integer overflows and how to properly structure bounds-checking within `ft_atoi`.
    
-   **Refactoring:** AI helped brainstorm the most logical flow for parsing arguments (deciding whether to validate before or after splitting strings).
    
-   **README Generation:** AI was used to format and structure this documentation based on the provided requirements.
    

----------

### Additional Technical Choices

-   **Butterfly Algorithm:** For larger sets of data, this implementation uses a "butterfly" approach involving bitwise-inspired range movements to push elements to Stack B and then efficiently pull them back to Stack A in sorted order.
    
-   **Input Validation:** The program includes robust checks for non-numeric characters, duplicates, and values exceeding the `INT_MAX`/`INT_MIN` range.
