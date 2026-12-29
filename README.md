# Dev_language

**Dev_language** is a gym-themed, embedded Domain-Specific Language (eDSL) written in C++. Under the hood, it simulates a virtual machine complete with a register-based CPU and string-addressed RAM, routing arithmetic, comparisons, and variable assignments through virtual hardware registers using C++ operator overloading.

Note: A main.cpp has already been provided for you, so all you need to do to start building is open it up, type your code and compile using CMake

---

## Architecture Overview

Every operation in Dev_language interacts with a simulated hardware layer:
* **Memory (`Memory`):** Simulates RAM using an indexed string map to store variable values.
* **CPU (`Cpu`):** Features integer (`registar`) and floating-point (`registarF`) registers that load data from memory, execute arithmetic and comparison operations, and store results back into memory.
* **Gym (`Gym`):** Acts as the central system controller, managing the shared `Cpu` and `Memory` instances and tracking each variable's memory address (`placeinmem`).

---

## Language Guide & Syntax

### 1. Data Types & Variable Declaration

Dev_language provides two primary data types that automatically allocate and store their values in simulated memory upon creation:

* **`Reps`**: Represents whole numbers (`int`).
* **`Weight`**: Represents decimal/floating-point numbers (`double`).

You can initialize variables using either direct constructor syntax or copy initialization:

```cpp
// Declaring integer-based Reps variables
Reps var1(10);
Reps var2 = 12;

// Declaring floating-point Weight variables
Weight var3(135.5);
Weight var4 = 225.0;
```

---

### 2. Arithmetic Operations

Standard arithmetic operators are overloaded to load variable values from memory into CPU registers, compute the result, and store the output in a new memory address.

Supported operators:
* Addition (`+`)
* Subtraction (`-`)
* Multiplication (`*`)
* Division (`/`)

```cpp
Reps totalReps = var1 + var2;
Reps remainingReps = var2 - var1;
Reps doubleVolume = var1 * var2;
Reps splitReps = var2 / var1;

// Operations with literal values
Reps addedReps = var1 + 10;
```

*(Note: The same `+`, `-`, `*`, and `/` operators work identically with `Weight` variables.)*

---

### 3. Comparisons & Control Flow

You can compare `Reps` against `Reps`, or `Weight` against `Weight`, using standard relational operators:
* Equal to (`==`)
* Greater than (`>`)
* Less than (`<`)

These comparisons evaluate through the CPU's comparison instructions and return a boolean result (`1` for true, `0` for false), allowing you to use them inside conditional blocks:

```cpp
if (var1 < var2) {
    // Executes if var1 is less than var2
}

if (var3 == var4) {
    // Executes if var3 is equal to var4
}
```

---

### 4. Console Input (`Log`)

Use the `Log` class to read user input from the console (`std::cin`), validate it, and store the value directly into an existing variable's memory address.

```cpp
Log input;

Reps userReps(0);
Weight userWeight(0.0);

// Prompt and store user input into Reps and Weight variables
input.readReps(userReps);
input.readWeight(userWeight);
```

If non-numeric input is entered, `Log` will automatically clear the error state and prompt the user to try again.

---

### 5. Console Output (`Muscle`)

Use the `Muscle` class to load a variable's value from memory into a CPU register and print it to the console (`std::cout`).

```cpp
Muscle output;

// Print the stored values of Reps and Weight variables
output.printReps(var1);
output.printWeight(var3);
```

---

## Complete Example Program

Below is a full example demonstrating how all components of Dev_language work together:

```cpp
#include "includes/GymLanguage.h"

int main() {
    Log input;
    Muscle output;

    // Initialize variables
    Reps setOne(10);
    Reps setTwo = 0;
    Weight benchWeight(135.5);

    // Read user input into setTwo
    input.readReps(setTwo);

    // Perform arithmetic
    Reps totalReps = setOne + setTwo;

    // Compare variables
    if (totalReps > setOne) {
        output.printReps(totalReps);
    }

    // Output weight
    output.printWeight(benchWeight);

    return 0;
}
```