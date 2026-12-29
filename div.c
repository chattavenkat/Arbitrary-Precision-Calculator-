#include "dll.h"

int division(Dlist* head1, Dlist* tail1, Dlist* tail2, char* op2, char* str, int* count){
    Dlist* temp_head = head1;
    Dlist* temp_tail = tail1;

    int op2_len = strlen(op2);
    if(op2_len == 1 && op2[0] == '0'){
        return FAILURE;
    }
    while(compare(str, op2) >= 0 || *count == 0){
        sub(temp_tail, tail2, str);
        (*count)++;

        if(compare(str, op2) < 0){
            break;
        }
        delete_list(&temp_head,&temp_tail);
        convert_operand_string_to_list(&temp_head, &temp_tail, str);
    }
    return SUCCESS;
}