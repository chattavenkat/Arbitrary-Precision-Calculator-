/*
Name :- Chatta Venkata Narasimha
Batch No :- 26015B
Date :- 06/12/2026
PROJECT :- ARBITRARY PRECISION CALCULATOR (APC)

DESCRIPTION :-

    The "ARBITRARY PRECISION CALCULATOR" is a DSA with C based project used to
perform arithmetic operations on large integer numbers. The main purpose of
this project is to perform calculations on numbers that exceed the limits
of normal integer and long integer data types.

    In this project, we use DOUBLY LINKED LISTS to store and process large
numbers. Each node stores a single digit of the given number. The doubly
linked list contains three fields: DATA, PREV, and NEXT. The PREV and NEXT
pointers allow traversal in both forward and backward directions.

    The program accepts two operands and an arithmetic operator through
COMMAND LINE ARGUMENTS. Before performing any arithmetic operation, the
program checks the validity of the operator and validates both operands
to ensure that they contain only numeric values, with an optional positive
or negative sign.

The program supports the following arithmetic operations:

    1. Addition (+)
    2. Subtraction (-)
    3. Multiplication (x)
    4. Division (/)

    The CHECK OPERATOR function verifies whether the given arithmetic
operator is valid. Only the supported operators are accepted.

    The READ AND VALIDATE function checks whether the given operands
contain valid numeric values. It also identifies the sign of the operand
and removes the sign before converting the remaining digits into linked
lists.

    The CONVERT OPERAND STRING TO LIST function converts each digit of
the input number into an individual node in the doubly linked list.
The program maintains separate linked lists for both operands.

    The DISPLAY LIST function displays the digits stored in both
doubly linked lists, allowing the user to verify the converted operands.

    The ADDITION operation adds two large numbers digit by digit using
the CARRY method. The addition starts from the last node of both lists
and continues until all digits are processed. The final result is
converted into a string and displayed with the appropriate sign.

    The SUBTRACTION operation subtracts one large number from another
using the BORROW method. Before subtraction, the COMPARE function
determines which operand is greater, smaller, or equal. Based on the
comparison result, the subtraction is performed in the correct order.
The program also handles different combinations of positive and
negative operands.

    The MULTIPLICATION operation multiplies two large numbers using
digit-by-digit multiplication. It calculates partial products using
the multiplication and carry methods. The partial products are shifted
by appending zeros and combined using the addition operation to obtain
the final result. The program also handles positive and negative
operands.

    The DIVISION operation performs integer division using repeated
subtraction. It subtracts the divisor from the dividend repeatedly
until the remaining value becomes smaller than the divisor. The number
of successful subtractions is used to calculate the quotient. The
program also checks for division by zero.

    The COMPARE function compares two operand strings by removing
unnecessary leading zeros and checking their lengths and digit values.
It returns whether the first operand is greater than, smaller than,
or equal to the second operand.

    The REVERSE function reverses a string when required to generate
the arithmetic result in the correct order. The TRAILING ZEROS REMOVE
function removes unnecessary leading zeros from numeric strings.

    The DOUBLY LINKED LIST INSERTION operations are used to insert
digits at the beginning or end of the linked list. These operations
help in storing operands and intermediate results during arithmetic
calculations.

    The DELETE LIST function is used to delete the linked list nodes
and release dynamically allocated memory when they are no longer
required.

    This project demonstrates important DSA with C programming concepts such as
STRUCTURES, POINTERS, FUNCTIONS, STRINGS, COMMAND LINE ARGUMENTS,
DOUBLY LINKED LISTS, DYNAMIC MEMORY ALLOCATION, STRING MANIPULATION,
NUMBER COMPARISON, CARRY AND BORROW OPERATIONS, and ARITHMETIC
OPERATIONS.
*/

#ifndef DLL_H
#define DLL_L

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define SUCCESS 0
#define FAILURE -1
#define LIST_IS_EMPTY 1

typedef struct node
{
	int data;
	struct node *prev;
	struct node *next;
}Dlist;

int check_operator(char* str);
int read_and_validate(char* str, int *flag);
int dl_insert_first(Dlist **head, Dlist **tail, int data);
int dl_insert_last(Dlist **head, Dlist **tail, int data);
int delete_list(Dlist** res_head2, Dlist** res_tail2);
int convert_operand_string_to_list(Dlist **head1, Dlist **tail1, char* str);
int convert_operand_2_string_to_list(Dlist **head1, Dlist **tail1, char* str);
void reverse(char* str, int start, int end);
void trailing_zeros_remove(char* str);
int compare(char* str1, char* str2);
int sum(Dlist* tail1, Dlist* tail2, char* str);
int sub(Dlist* tail1, Dlist* tail2, char* str);
int mul(Dlist* tail1, Dlist* tail2, char* str, int length);
int division(Dlist* head1, Dlist* tail1, Dlist* tail2, char* op2, char* str, int* count);
void print_list(Dlist *head);

#endif