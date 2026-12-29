#include "dll.h"

int mul(Dlist* tail1, Dlist* tail2, char* str, int length){
    Dlist* res_head1 = NULL;
    Dlist* res_tail1 = NULL;
    int count = 0;
    if(tail1 == NULL || tail2 == NULL){
        return FAILURE;
    }
    while(tail2 != NULL){
        int op2 = tail2->data;

        Dlist* temp = tail1;

        Dlist* res_head2 = NULL;
        Dlist* res_tail2 = NULL;
        int carry = 0;

        while(temp != NULL){
            int op1 = temp->data;
            int product = op1 * op2 + carry;
            carry = product / 10;
            dl_insert_first(&res_head2, &res_tail2, product % 10);
            temp = temp->prev;
        }
        if(carry){
            dl_insert_first(&res_head2, &res_tail2, carry);
        }
        // append zeros
        for(int i = 0; i < count; i++){
            dl_insert_last(&res_head2, &res_tail2, 0);
        }
        if(res_head1 == NULL && res_tail1 == NULL){
            res_head1 = res_head2;
            res_tail1 = res_tail2;
        }else{
            char* temp_str = malloc((2 * length ) + 2 * sizeof(char));
            if(temp_str == NULL){
                printf("INFO : TEMP STRING IS MEMORY ALLOCATION IS FAILED\n");
                return FAILURE;
            }
            sum(res_tail1, res_tail2, temp_str);
            delete_list(&res_head1, &res_tail1);
            convert_operand_string_to_list(&res_head1, &res_tail1, temp_str);
            free(temp_str);
        }
        if(delete_list(&res_head2, &res_tail2) == LIST_IS_EMPTY){
            printf("INFO : LIST IS EMPTY\n");
        }
        count++;
        tail2 = tail2->prev;
    }
    int j = 0;
    Dlist* temp = res_head1;
    while(temp != NULL){
        str[j++] = temp->data + '0';
        temp = temp->next;
    }
    str[j] = '\0';
    return SUCCESS;
}