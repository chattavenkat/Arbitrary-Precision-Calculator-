#include "dll.h"

#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]){

    if(argc < 4){
        printf("INFO : USAGE:\n");
        printf("INFO : <OPERAND 1> <OPERATOR> <OPERAND 2>\n");
        return 0;
    }
    if(check_operator(argv[2]) == FAILURE){
        printf("INFO : CHECK OPERATION FAILED\n");
        printf("INFO : INVALID OPERATORS OR INCLUDED NON - OPERATORS IS PRESENT\n");
        printf("INFO : GIVE ONLY (+, -, *, /)\n");
        return 0;
    }else{
        printf("INFO : CHECK OPERATION IS SUCCESSFULLY COMPLETED\n");
    }
    Dlist* head1 = NULL;
    Dlist* tail1 = NULL;

    Dlist* head2 = NULL;
    Dlist* tail2 = NULL;

    int flag = 0;
    int len1 = strlen(argv[1]);
    int len2 = strlen(argv[3]);
    char temp1[len1], temp2[len2];
    strcpy(temp1, argv[1]); // string 1
    strcpy(temp2, argv[3]); // string 2

    if(read_and_validate(temp1, &flag) == FAILURE){
        printf("INFO : OPERAND 1 READ AND VALIDATE IS Failed -> NON - NUMERIC VALUES IS PRESENT\n");
        return 0;
    }else{
        printf("INFO : OPERAND 1 READ AND VALIDATE IS SUCCESSFULLY COMPLETED\n");

        convert_operand_string_to_list(&head1, &tail1, temp1);
        printf("INFO : CONVERT OPERAND 1 STRING TO LIST IS SUCCESSFULLY COMPLETED\n");
    }

    if(read_and_validate(temp2, &flag) == FAILURE){
        printf("INFO : OPERAND 2 READ AND VALIDATE IS Failed -> NON - NUMERIC VALUES IS PRESENT\n");
        return 0;
    }else{
        printf("INFO : OPERAND 2 READ AND VALIDATE IS SUCCESSFULLY COMPLETED\n");

        convert_operand_string_to_list(&head2, &tail2, temp2);
        printf("INFO : CONVERT OPERAND 2 STRING TO LIST IS SUCCESSFULLY COMPLETED\n");
    }
    
    printf("INFO : LIST 1\n");
    print_list(head1);
    printf("INFO : PRINT LIST 1 IS SUCCESSFULLY COMPLETED\n");
    printf("INFO : LIST 2\n");
    print_list(head2);
    printf("INFO : PRINT LIST 2 IS SUCCESSFULLY COMPLETED\n");

    int length = strlen(argv[1]) + strlen(argv[3]) + 1;
    char* str = malloc((length) * sizeof(char*));
    if(str == NULL){
        printf("INFO : STRING MEMORY ALLOCATION IS FAILED\n");
        return 0;
    }
    int sign1 = (argv[1][0] == '-') ? -1 : 1;
    int sign2 = (argv[3][0] == '-') ? -1 : 1;
    char ch = argv[2][0];

    int res = compare(temp1, temp2);
    switch(ch){
        case '+' :
            printf("INFO : ADDITION\n");
            if(flag == 1){
                if(sign1 == sign2){
                    if(sum(tail1, tail2, str) == SUCCESS){
                        if(sign1 == -1){
                            printf("INFO : RESULT = -%s\n", str);
                        }else{
                            printf("INFO : RESULT = %s\n", str);
                        }
                    }else{
                        printf("ADDITION IS FAILED\n");
                    }
                }else{
                    if(res == 0){
                        printf("INFO : RESULT = 0\n");
                    }else if(res > 0){
                        sub(tail1, tail2, str);

                        if(sign1 == -1){
                            printf("INFO : RESULT = -%s\n", str);
                        }else{
                            printf("INFO : RESULT = %s\n", str);
                        }
                    }else if(res < 0){
                        sub(tail2, tail1, str);
                        if(sign2 == -1){
                        printf("INFO : RESULT = -%s\n", str);
                        }else{
                            printf("INFO : RESULT = %s\n", str);
                        }
                    }
                }
            }else{
                if(sum(tail1, tail2, str) == SUCCESS){
                    printf("INFO : RESULT = %s\n", str);
                }else{
                    printf("ADDITION IS FAILED\n");
                }
            }
            break;
        case '-' :
            printf("INFO : SUBSTRACTION\n");
            if(flag == 0 && (sign1 == sign2)){
                if(res == 0){
                    printf("INFO : RESULT = 0\n");
                }else if(res > 0){
                    if(sub(tail1, tail2, str) == SUCCESS){
                        printf("INFO : RESULT = %s\n", str);
                    }else{
                        printf("INFO : SUBSTRCTION IS FAILED\n");
                    }
                    
                }else if(res < 0){
                    if(sub(tail2, tail1, str) == SUCCESS){
                        printf("INFO : RESULT = -%s\n", str);
                    }else{
                        printf("INFO : SUBSTRCTION IS FAILED\n");
                    }
                }
            }else if(sign1 == 1 && sign2 == -1){
                sum(tail1, tail2, str);
                printf("INFO : RESULT = %s\n", str);
            }else if(sign1 == -1 && sign2 == 1){
                sum(tail1, tail2, str);
                printf("INFO : RESULT = -%s\n", str);               
            }else if(sign1 == -1 && sign2 == -1){
                if(res == 0){
                    printf("INFO : RESULT = 0\n");
                }else if(res > 0){
                    if(sub(tail1, tail2, str) == SUCCESS){
                        printf("INFO : RESULT = -%s\n", str);
                    }
                }else{
                    if(sub(tail2, tail1, str) == SUCCESS){
                        printf("INFO : RESULT = %s\n", str);
                    }
                }
            }
            break;
        case 'x':
            printf("INFO : MULTIPLICATION\n");
            if(flag == 1){
               mul(tail1, tail2, str, length);
               if(str[0] == '0' && str[1] == '\0'){
                printf("INFO : RESULT = %s\n", str);
               }else if((sign1 == -1 && sign2 == 1) || (sign1 == 1 && sign2 == -1)){
                printf("INFO : RESULT = -%s\n", str);
               }else if(sign1 == sign2){
                printf("INFO : RESULT = %s\n", str);
               }
            }else{
                if(mul(tail1, tail2, str, length) == SUCCESS){
                    printf("INFO : RESULT = %s\n", str);
                }else{
                    printf("INFO : MULTIPLICATION IS FAILED\n");
                }
            }
            break;
        case '/' :
            res = 0;
            printf("INFO : DIVISION\n");
            if(temp1[0]  <= '0' && temp1[1] == '\0'){
                printf("INFO : RESULT = 0\n");
            }else{
                if(flag == 1){
                    division(head1, tail1, tail2, temp2, str, &res);
                    if(res < 0){
                        printf("INFO : RESULT = 0\n");
                    }else if(res == 0){
                        printf("INFO : DIVISION IS FAILED\n");
                    }else if(sign1 == sign2){
                        printf("INFO : RESULT = %d\n", res);
                    }else if((sign1 == -1 && sign2 == 1) || (sign1 == 1 && sign2 == -1)){
                        printf("INFO : RESULT = -%d\n", res);
                    }
                }else{
                    if(division(head1, tail1, tail2, argv[3], str, &res) == SUCCESS){
                        printf("INFO : RESULT = %d\n", res);
                    }else{
                        printf("INFO : DIVISION IS FAILED\n");
                    }
                }
            }
            break;
    }
    
    free(str);
}