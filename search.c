#include "main.h"


void search( mnode *arr[])
{
    char word[20];
    printf("Enter the word to search: ");
    scanf("%s", word);

    int index = tolower(word[0] % 97);
    if( !(index >= 0 && index <= 25) )
        index = 26;

    mnode *temp = arr[index];

    while( temp )
    {
        if( strcmp(word, temp -> word) == 0)
        {
            printf("The word %s is present in %d files\n", word, temp -> filecount);
            snode *stemp = temp -> slink;

            while( stemp )
            {
                printf("%s -> %d\n", stemp -> filename, stemp -> wc);

                stemp = stemp -> link;
            }
            break;
        }

        temp = temp -> mlink;
    }
    if(temp == NULL)
    printf("The word was not found\n");

    printf("\n");
}
