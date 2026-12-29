#include "dll.h"

int convert_operand_string_to_list(Dlist **head1, Dlist **tail1, char* str){
    int len = strlen(str);
    
    for(int i = 0; i < len; i++){
        int data = str[i] - 48;
        if(dl_insert_last(head1, tail1, data) == FAILURE){
            printf("INFO : Insertion Failure\n");
        }
    }
    return SUCCESS;
}
