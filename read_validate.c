#include "dll.h"

int read_and_validate(char* str, int *flag){
    int i = 0;
    if((str[i] == '-' || str[i] == '+')){
        i = 1;
        *flag = 1;
        if(str[1] == '\0'){
            return FAILURE;
        }
    }
    int j = 0;
    while(str[i] != '\0'){
        if((str[i] < '0' || str[i] >'9')){
            return FAILURE;
        }else{
            str[j++] = str[i];
        }
        i++;
    }
    str[j] = '\0';
    return SUCCESS;
}
int check_operator(char* str){
    if((str[0] == '+' || str[0] == '-' || str[0] == 'x' || str[0] == '/') && str[1] == '\0'){
        return SUCCESS;
    }
    return FAILURE;
}
int compare(char* str1, char* str2){
    
    trailing_zeros_remove(str1); // string1 remove trailing zeros at first
    trailing_zeros_remove(str2); // string2 remove trailing zeros at first
    int len1 = strlen(str1);
    int len2 = strlen(str2);

    if(len1 > len2){
        return 1;
    }
    if(len1 < len2){
        return -1;
    }

    for(int i = 0; i < len1; i++){
        if(str1[i] > str2[i])
            return 1;
        if(str1[i] < str2[i])
            return -1;
    }
    return 0;
}
void trailing_zeros_remove(char* str){
    int i = 0;
    while(str[i] == '0' && str[i + 1] != '\0'){
        i++;
    }
    int k = 0;
    while(str[k] != '\0'){
        str[k++] = str[i++];
    }
    str[k] = '\0';
}