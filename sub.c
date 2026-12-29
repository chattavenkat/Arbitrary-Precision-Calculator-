#include "dll.h"


int sub(Dlist* tail1, Dlist* tail2, char* str){
    int j = 0, barrow = 0;
    while(tail1 != NULL || tail2 != NULL){
        int num1 = 0, num2 = 0;
        if(tail1){
            num1 = tail1->data;
            tail1 = tail1->prev;
        }
        if(tail2){
            num2 = tail2->data;
            tail2 = tail2->prev;
        }
        num1 = num1 - barrow;
        if(num1 < num2){
            num1 = num1 + 10;
            barrow = 1;
        }else{
            barrow = 0;
        }
        str[j++] = (num1 - num2) + '0';
    }
    str[j] = '\0';
    reverse(str, 0, j - 1);
    trailing_zeros_remove(str);
    return SUCCESS;
}