#include "dll.h"

void reverse(char* str, int start, int end){
    while(start < end){
        char temp = str[start];
        str[start] = str[end];
        str[end] = temp;

        start++;
        end--;
    }
}

int sum(Dlist* tail1, Dlist* tail2, char* str){
    int j = 0;
    int carry = 0;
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
        int total = num1 + num2 + carry;

        str[j++] = (total % 10) + '0';
        carry  = total / 10;
    }
    if(carry){
        str[j++] = carry + '0';
    }
    str[j] = '\0';
    reverse(str, 0, j - 1);
    trailing_zeros_remove(str);
    return SUCCESS;
}