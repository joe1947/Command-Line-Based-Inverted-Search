#include "main.h"

int read_validate(int argc, char *argv[], slist **head)
{
    if(argc == 1)
    return FAILURE;

    int status = FAILURE; 
    if(argc == 0)
    argc = 1;

    for(int i = 1; i < argc; i++)
    {
        if( strstr( argv[i], ".txt") )
        {
            FILE *ptr = fopen( argv[i], "r");
            if( ptr != NULL)
            {
                fseek(ptr, 0, SEEK_END);
                if(ftell(ptr) != 0)
                {
                    slist *temp = *head;
                    slist *prev = NULL;

                    while(temp != NULL)
                    {
                        if( strcmp( argv[i], temp -> fname) == 0)
                        {
                            break;
                        }

                        prev = temp;
                        temp = temp -> link; 
                    }

                    if(temp == NULL)
                    {
                        slist *new = malloc(sizeof(slist));
                        new -> fname = argv[i];
                        new -> link = NULL;
                        if (*head == NULL)
                        {
                            *head = new;  
                        }
                        else
                        {
                            prev->link = new;  
                        }
                        status = SUCCESS;
                    }
                    else
                    {
                    printf("%s file is already present.\n", argv[i]);
                    // status = FAILURE;
                    }
                
                fclose(ptr);
                }
                else
                {
                printf("%s is an empty file.\n", argv[i]);
                // status = FAILURE;
                }
            }
            else
            {
            printf("%s file is not found.\n", argv[i]);
            // status = FAILURE;
            }
            
        }
        else
        {
        printf("%s no .txt found.\n", argv[i]);
        // status = FAILURE;
        }
    }
    return status;
}
