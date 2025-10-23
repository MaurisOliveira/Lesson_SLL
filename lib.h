#ifndef LIB_H
#define LIB_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
#include <time.h>
//=====================================================================================================
//STRUCT
typedef struct lista_int {
    int value;
    struct lista_int *nextNode;
} Node;
//=====================================================================================================
//PROTITIPAÇÕES
Node *newNode(int valor, Node *next);
void insertTail(int valor, Node **head);
void show(Node *head);
int unpaired(Node *head);
int multipleFive(Node *head);
void concatStruct(Node *structA, Node *structB);
#endif