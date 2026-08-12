# UCS301 Data Structures – Lab Assignment 1

## Assignment Information

| Detail | Information |
|---|---|
| **Subject** | Data Structure |
| **Assignment Type** | Lab Assignment |
| **Assignment** | Lab Assignment 1 |
| **Assignment Date** | 6 August 2026 |
| **Assignment Completed** | 9 August 2026 |
| **Total Programs** | 5 |
| **Programming Language** | C |
| **Compiler** | GCC (gcc) |

## Assignment Overview

This repository contains the programs and pseudocode completed for **UCS301 Data Structures Lab Assignment 1 (Week 1)**.

The assignment covers array and matrix operations including creation, display, insertion, deletion, linear search, duplicate removal, array rotation, array reversal, matrix multiplication, matrix transpose, and row and column sums.

## Programs

### 1. Menu-Driven Array Operations

Develop a menu-driven program to demonstrate:

- Create
- Display
- Insert
- Delete
- Linear Search
- Exit

### 2. Remove Duplicate Elements

Design the logic to remove duplicate elements from an array so that the resulting array contains only unique elements.

### 3. Rotate a 1-D Array by K Positions

Design the logic to rotate a one-dimensional array by **K positions**.

For `A = {1, 2, 3, 4, 5}` and `K = 2`:

- Left Rotation: `{3, 4, 5, 1, 2}`
- Right Rotation: `{4, 5, 1, 2, 3}`

### 4. Array and Matrix Operations

This program contains three sub-parts:

#### 4(a) Reverse the Elements of an Array

Reverse the elements of an array using the start and end positions.

#### 4(b) Matrix Multiplication

Perform multiplication of two matrices after checking whether their dimensions are compatible.

#### 4(c) Transpose of a Matrix

Find and display the transpose of a matrix.

### 5. Sum of Every Row and Every Column

Find the sum of every row and every column in a two-dimensional array.

## Pseudocode

### Program 1 – Menu-Driven Array Operations

```text
START

Declare array A[100]
Declare variables i, n, pos, val, ch

REPEAT
    Display menu:
        1. CREATE
        2. DISPLAY
        3. INSERT
        4. DELETE
        5. LINEAR SEARCH
        6. EXIT

    Input choice ch

    IF ch = 1 THEN
        Input n
        FOR i = 0 to n-1
            Input A[i]
        END FOR

    ELSE IF ch = 2 THEN
        FOR i = 0 to n-1
            Display A[i]
        END FOR

    ELSE IF ch = 3 THEN
        Input value val and position pos
        FOR i = n down to pos
            A[i] = A[i-1]
        END FOR
        A[pos-1] = val
        n = n + 1

    ELSE IF ch = 4 THEN
        Input position pos
        val = A[pos-1]
        FOR i = pos-1 to n-1
            A[i] = A[i+1]
        END FOR
        n = n - 1

    ELSE IF ch = 5 THEN
        Input value val
        FOR i = 0 to n-1
            IF val = A[i] THEN
                BREAK
            END IF
        END FOR

        IF i = n THEN
            Display "Value not found"
        ELSE
            Display "Value found at position i+1"
        END IF

    ELSE IF ch = 6 THEN
        Display "Exiting"

    ELSE
        Display "Invalid choice"
    END IF

UNTIL ch = 6

STOP
```

### Program 2 – Remove Duplicate Elements

```text
START

Declare array A[100]
Declare variables n, i, j, k

Input n
Input array elements

FOR i = 0 to n-1
    FOR j = i+1 to n-1

        IF A[i] = A[j] THEN

            FOR k = j to n-2
                A[k] = A[k+1]
            END FOR

            n = n - 1
            j = j - 1

        END IF

    END FOR
END FOR

Display array containing unique elements

STOP
```

### Program 3 – Array Rotation

```text
START

Declare array A = {1, 2, 3, 4, 5}
Set K = 2
Declare variables i, j, val, t

Display original array

Perform left rotation K times:
    Store the required element in val
    Shift remaining elements one position to the left
    Place val at the end

Display left-rotated array

Perform right rotation according to the program logic:
    Store the required element in val
    Shift elements one position to the right
    Place val at the beginning

Display right-rotated array

STOP
```

### Program 4(a) – Reverse an Array

```text
START

Declare array A[100]
Declare variables n, i, start, end, val

Input n
Input array elements

Set start = 0
Set end = n - 1

WHILE start < end
    Swap A[start] and A[end]
    start = start + 1
    end = end - 1
END WHILE

Display reversed array

STOP
```

### Program 4(b) – Matrix Multiplication

```text
START

Declare matrices A, B, C
Input rows and columns of Matrix A
Input rows and columns of Matrix B

IF number of columns of A ≠ number of rows of B THEN
    Display "Matrix cannot be multiplied"
ELSE
    Input Matrix A
    Input Matrix B

    FOR i = 0 to m-1
        FOR j = 0 to q-1
            Set C[i][j] = 0

            FOR k = 0 to n-1
                C[i][j] = C[i][j] + A[i][k] × B[k][j]
            END FOR
        END FOR
    END FOR

    Display Matrix A
    Display Matrix B
    Display Matrix C
END IF

STOP
```

### Program 4(c) – Transpose of a Matrix

```text
START

Declare matrix A[100][100]
Input number of rows m
Input number of columns n
Input matrix elements

Display original matrix

FOR i = 0 to n-1
    FOR j = 0 to m-1
        Display A[j][i]
    END FOR
END FOR

STOP
```

### Program 5 – Row and Column Sum

```text
START

Declare a 3 × 3 matrix A
Declare variables i, j, sum

Initialize matrix A
Display matrix

FOR i = 0 to 2
    Set sum = 0
    FOR j = 0 to 2
        sum = sum + A[i][j]
    END FOR
    Display sum
END FOR

FOR i = 0 to 2
    Set sum = 0
    FOR j = 0 to 2
        sum = sum + A[j][i]
    END FOR
    Display sum
END FOR

STOP
```

## Technologies Used

- **Programming Language:** C
- **Compiler:** GCC (gcc)
- **Development Environment:** Visual Studio Code (VS Code)
- **Version Control:** Git
- **Repository Hosting:** GitHub

## Repository Structure

```text
Aug_Assignments/
└── 06-08-2026/
    ├── Program1.c
    ├── Program2.c
    ├── Program3.c
    │
    ├── Program4/
    │   ├── a.c
    │   ├── b.c
    │   └── c.c
    │
    ├── Program5.c
    │
    └── README.md
```

## Author

**Name:** Keshav Kashyap  
**Roll No.:** 2026010056  
**Institute:** Thapar Institute of Engineering & Technology

## Assignment Timeline

- **Assignment Given:** 6 August 2026
- **Assignment Completed:** 9 August 2026
