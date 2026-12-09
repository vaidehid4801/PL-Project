/*
============================================================
C PROGRAMMING LAB - UNIT 4 & 5
Experiments 1 to 6
------------------------------------------------------------
EXPERIMENT 1
Question: Write a C program to find the length of a string
and reverse it without using built-in string functions.
------------------------------------------------------------
*/

#include <stdio.h>

int main() {
    char str[100];
    int length = 0, i;

    printf("Enter a string: ");
    scanf("%s", str);

    // Find length without strlen()
    while (str[length] != '\0') {
        length++;
    }

    printf("Length of the string = %d\n", length);

    // Reverse the string without strrev()
    printf("Reversed string = ");

    for (i = length - 1; i >= 0; i--) {
        printf("%c", str[i]);
    }

    printf("\n");

    return 0;
}

--- output ---
Length of the string = 7
Reversed string = ihiediaV

/*
------------------------------------------------------------
EXPERIMENT 2
Question: Write a C program to demonstrate string handling
functions such as strcpy(), strlen(), strcmp(), strcat()
and string reversal.
------------------------------------------------------------
*/

#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100], copyStr[100];
    int result, i, len;
    char temp;

    printf("Enter first string: ");
    scanf("%s", str1);

    printf("Enter second string: ");
    scanf("%s", str2);

    // Copy one string into another
    strcpy(copyStr, str1);
    printf("\nCopied string : %s\n", copyStr);

    // Reverse the string
    len = strlen(str1);
    char reversed[100];
    strcpy(reversed, str1);

    for (i = 0; i < len / 2; i++) {
        temp = reversed[i];
        reversed[i] = reversed[len - 1 - i];
        reversed[len - 1 - i] = temp;
    }

    printf("Reversed string : %s\n", reversed);

    // Length of string
    printf("Length of str1 : %d\n", len);

    // Compare two strings
    result = strcmp(str1, str2);

    if (result == 0) {
        printf("Comparison result : str1 and str2 are equal\n");
    }
    else if (result < 0) {
        printf("Comparison result : str1 is less than str2\n");
    }
    else {
        printf("Comparison result : str1 is greater than str2\n");
    }

    // Concatenate two strings
    strcat(str1, str2);
    printf("Concatenated string : %s\n", str1);

    return 0;
}

--- output ---
Copied string : Hello
Reversed string : olleH
Length of str1 : 5
Comparison result : str1 is less than str2
Concatenated string : HelloWorld

/*
------------------------------------------------------------
EXPERIMENT 3
Question: Write a C program to demonstrate pointers and
double pointers.
------------------------------------------------------------
*/

#include <stdio.h>

int main() {
    int num;
    int *ptr;
    int **pptr;

    printf("Enter an integer value: ");
    scanf("%d", &num);

    ptr = &num;
    pptr = &ptr;

    printf("\nValue of num (direct) = %d\n", num);
    printf("Value of num via ptr (*ptr) = %d\n", *ptr);
    printf("Value of num via pptr (**pptr) = %d\n", **pptr);

    printf("\nAddress of num = %p\n", (void*)&num);
    printf("Value stored in ptr = %p\n", (void*)ptr);
    printf("Value stored in pptr (*pptr) = %p\n", (void*)*pptr);

    printf("\nAddress of ptr (&ptr) = %p\n", (void*)&ptr);
    printf("Value stored in pptr itself = %p\n", (void*)pptr);

    return 0;
}

--- output ---
Value of num (direct) = 25
Value of num via ptr (*ptr) = 25
Value of num via pptr (**pptr) = 25

Address of num = [Memory Address]
Value stored in ptr = [Memory Address]
Value stored in pptr (*pptr) = [Memory Address]

Address of ptr (&ptr) = [Memory Address]
Value stored in pptr itself = [Memory Address]

/*
------------------------------------------------------------
EXPERIMENT 4
Question: Write a C program to demonstrate file handling
operations such as writing data into a file and reading
data from a file.
------------------------------------------------------------
*/

#include <stdio.h>

int main() {
    FILE *fp;
    int rollNo;
    char name[50];
    float marks;

    // Writing to the file
    fp = fopen("student.txt", "w");

    if (fp == NULL) {
        printf("Error opening the file for writing!\n");
        return 1;
    }

    printf("Enter Roll No: ");
    scanf("%d", &rollNo);

    printf("Enter Name: ");
    scanf("%s", name);

    printf("Enter Marks: ");
    scanf("%f", &marks);

    fprintf(fp, "%d %s %.2f\n", rollNo, name, marks);
    fclose(fp);

    printf("\nStudent details saved to file successfully.\n");

    // Reading from the file
    fp = fopen("student.txt", "r");

    if (fp == NULL) {
        printf("Error opening the file for reading!\n");
        return 1;
    }

    fscanf(fp, "%d %s %f", &rollNo, name, &marks);
    fclose(fp);

    printf("\n--- Data Read From File ---\n");
    printf("Roll No : %d\n", rollNo);
    printf("Name    : %s\n", name);
    printf("Marks   : %.2f\n", marks);

    return 0;
}

--- output ---
Student details saved to file successfully.

--- Data Read From File ---
Roll No : 101
Name    : Vaidehi
Marks   : 85.50

/*
------------------------------------------------------------
EXPERIMENT 5
Question: Write a C program to store student details in a
file and retrieve the stored details using file handling.
------------------------------------------------------------
Note: The uploaded source contains the same program for
Experiments 4 and 5, so it is repeated here unchanged.
------------------------------------------------------------
*/

#include <stdio.h>

int main() {
    FILE *fp;
    int rollNo;
    char name[50];
    float marks;

    // Writing to the file
    fp = fopen("student.txt", "w");

    if (fp == NULL) {
        printf("Error opening the file for writing!\n");
        return 1;
    }

    printf("Enter Roll No: ");
    scanf("%d", &rollNo);

    printf("Enter Name: ");
    scanf("%s", name);

    printf("Enter Marks: ");
    scanf("%f", &marks);

    fprintf(fp, "%d %s %.2f\n", rollNo, name, marks);
    fclose(fp);

    printf("\nStudent details saved to file successfully.\n");

    // Reading from the file
    fp = fopen("student.txt", "r");

    if (fp == NULL) {
        printf("Error opening the file for reading!\n");
        return 1;
    }

    fscanf(fp, "%d %s %f", &rollNo, name, &marks);
    fclose(fp);

    printf("\n--- Data Read From File ---\n");
    printf("Roll No : %d\n", rollNo);
    printf("Name    : %s\n", name);
    printf("Marks   : %.2f\n", marks);

    return 0;
}

--- output ---
Student details saved to file successfully.

--- Data Read From File ---
Roll No : 101
Name    : Vaidehi
Marks   : 85.50

/*
------------------------------------------------------------
EXPERIMENT 6
Question: Write a C program to swap two numbers using
call by reference.
------------------------------------------------------------
*/

#include <stdio.h>

// Function using call by reference
void swap(int *a, int *b) {
    int temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x, y;

    printf("Enter two numbers: ");
    scanf("%d %d", &x, &y);

    printf("\nBefore swapping: x = %d, y = %d\n", x, y);

    swap(&x, &y);

    printf("After swapping: x = %d, y = %d\n", x, y);

    return 0;
}

--- output ---
Before swapping: x = 10, y = 20
After swapping: x = 20, y = 10