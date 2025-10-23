#include "lib.h"
#include <stdlib.h>
#include <stdio.h>

Node *newNode(int valor, Node *next) {
    Node *new = (Node*)malloc(sizeof(Node));
    new->value = valor;
    new->nextNode = next;
    return new;
}
//================================================================================================================================
void insertTail(int valor, Node **head) {
    //Apenas um valor
    if(*head == NULL) {
        *head = newNode(valor, NULL);
    } else {
        Node *end = *head;
        while(end->nextNode != NULL) {
            end = end->nextNode;
        }
        end->nextNode = newNode(valor, NULL);
    }
}
//==================================================================================================================================
void show(Node *head) {
    if(head == NULL) {
        printf("Impossível mostrar uma lista vazia.");
    } else {
        printf("[ ");
        while (head->nextNode != NULL) {
            printf("%d, ", head->value);
            head = head->nextNode;
        }
        printf("%d ]\n", head->value);
    }
}
//=====================================================================================================================================
/*Crie uma função em C que recebe como parâmetro uma lista simplesmente ligada de inteiros e retorna o número de elementos com valores 
ímpares.*/
int unpaired(Node *head) {
    int cont = 0;
    while (head != NULL) {
        if (head->value % 2 != 0) {
            cont++;
            head = head->nextNode;
        } else {
            head = head->nextNode;
        }
    }
    return cont;
}
//===========================================================================================================================================
/*Crie uma função em C que recebe como parâmetro uma lista simplesmente ligada de inteiros e retorna o número de elementos com valores 
múltiplos de 5.*/
int multipleFive(Node *head) {
    int cont = 0;
    while (head != NULL) {
        if (head->value % 5 == 0) {
            cont++;
            head = head->nextNode;
        } else {
            head = head->nextNode;
        }
    }
    return cont;
}
//===========================================================================================================================================
/*Crie uma função em C que recebe como parâmetros duas listas simplesmente ligadas de inteiros. A função deve concatenar as duas listas em 
uma nova lista e retornar a lista concatenada. (“amarrar” a segunda no final da primeira) (As listas originais não podem ser modificadas)*/
Node concatStruct(Node *structA, Node *structB) {
    Node *concatList = NULL;
    Node *support;
    if(structA == NULL && structB == NULL) {
        printf("Impossível concatenar duas listas vazias.");
    } else {
        support = structA;
        while (structA->nextNode == NULL) {
            insertTail(support->value, &concatList);
            concatList = concatList->nextNode;
            support = support->nextNode;
        }
    }
}
