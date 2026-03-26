#include "main.h"

int display( mnode *arr[])
{

    int i;
    for(i = 0; i < 27; i++)
    {
        if( arr[i] != NULL )
        break;
    }
    if( i == 27)
    return FAILURE;

    printf("Index\tword\tfilecount\tfimename\twordcount\n");
    for( i = 0; i < 27; i++)
    {
        if( arr[i] )
        {
            mnode *temp = arr[i];

            while( temp )
            {
                printf("%d\t", i);
                printf("%s\t", temp -> word);
                printf("    %d\t", temp -> filecount);

                snode *stemp = temp -> slink;
                while( stemp )
                {
                    printf("\t%s\t", stemp -> filename );
                    printf("   %d\t", stemp -> wc);
                    printf("\n\t\t\t");
                    stemp = stemp -> link;
                }
                printf("\n");
                temp = temp -> mlink;
            }
            printf("---------------------------------------------------------\n");
        }
    }
    return SUCCESS;

}