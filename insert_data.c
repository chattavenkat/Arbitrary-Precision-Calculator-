#include "dll.h"

int dl_insert_last(Dlist **head, Dlist **tail, int data)
{
    Dlist* new = malloc(sizeof(Dlist));
    if(new == NULL){
        return FAILURE;
    }
    new->prev = *tail;
    new->data = data;
    new->next = NULL;
    if(*head == NULL && *tail == NULL){
        *head = *tail = new;
    }else{
        (*tail)->next = new;
        *tail = new;
    }
    return SUCCESS;
}
int dl_insert_first(Dlist **head, Dlist **tail, int data)
{
    Dlist* new = malloc(sizeof(Dlist));
    if(new == NULL){
        return FAILURE;
    }
    new->data = data;
    new->prev = NULL;
    new->next = *head;
    if(*head == NULL && *tail == NULL){
        *head = *tail = new;
    }else{
        (*head)->prev = new;
        *head = new;
    }
    return SUCCESS;
}