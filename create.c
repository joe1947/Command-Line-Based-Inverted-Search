#include "main.h"

snode *create_snode(char *fname)
{
    snode *snew = malloc(sizeof(snode));
    if(snew == NULL)
    return NULL;

    snew -> wc = 1;
    strcpy( snew -> filename, fname);
    snew -> link = NULL;
    return snew;
}

mnode *create_mnode(char *word, char *fname)
{
    mnode *mnew = malloc(sizeof(mnode));
    if(mnew == NULL)
    return NULL;

    mnew -> filecount = 1;
    strcpy( mnew -> word, word);
    mnew -> mlink = NULL;

    snode *snew = create_snode(fname);
    if(snew == NULL)
    return NULL;

    mnew -> slink = snew;
    return mnew;
}

int create(mnode *arr[], slist *head)
{

    if(flag == 1)
    {
        printf("Database already created.\n");
        return FAILURE;
    }
    while(head != NULL)
    {
        FILE *fptr = fopen( head -> fname, "r");

        if(fptr == NULL)
        return FAILURE;

        char word[20];

        while(fscanf(fptr, "%s", word) == 1)
        {
            int index = tolower(word[0]) % 97;
            if( !(index >= 0 && index <= 25) )
            index = 26;

            if(arr[index] == NULL)
            {
                mnode *new = create_mnode(word, head -> fname);
                if(new == NULL)
                return FAILURE;
                arr[index] = new;
            }
            else
            {
                mnode *temp = arr[index], *prev = NULL;
                while(temp != NULL)
                {
                    if( strcmp(temp -> word, word ) == 0)
                    {
                        snode *stemp = temp -> slink;
                        snode *sprev = NULL;

                        while( stemp != NULL )
                        {
                            if( strcmp( stemp -> filename, head -> fname ) == 0)
                            {
                                (stemp -> wc)++;
                                break;
                            }

                            sprev = stemp;
                            stemp = stemp -> link;
                        }

                        if(stemp == NULL)
                        {
                            snode *snew = create_snode(head -> fname);
                            if(snew == NULL)
                            return FAILURE;
                            
                            sprev -> link = snew;

                            (temp -> filecount)++;
                        }
                    break;
                    }

                    prev = temp;
                    temp = temp -> mlink;
                }
                if( temp == NULL )
                {
                    mnode *new = create_mnode(word, head -> fname);
                    if(new == NULL)
                    return -1;

                    prev -> mlink = new;
                }
            }
        }
        head = head -> link;

        fclose(fptr);
    }
    flag = 1;
    return 0;
}