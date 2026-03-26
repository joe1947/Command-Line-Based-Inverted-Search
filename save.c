#include"main.h"

int save( mnode *arr[])
{
    char filename[20];
    printf("Enter the filename:");
    scanf("%s", filename);
    if( strstr( filename, ".txt") )
    {
        printf("Database filename validation successfull\n");
    }
    else
    {
        printf("Database filename validation not successfull use .txt file\n");
        return FAILURE;
    }

    FILE *fptr = fopen( filename, "w");
        for(int i = 0; i < 27; i++)
        {
        if( arr[i] )
            {
            mnode *temp = arr[i];

                while( temp )
                {
                    fprintf(fptr, "#%d;%s;%d;", i, temp -> word, temp -> filecount);

                    snode *stemp = temp -> slink;
                    while( stemp )
                    {
                        fprintf(fptr, "%s;%d;", stemp -> filename, stemp -> wc );
                        stemp = stemp -> link;
                    }
                    temp = temp -> mlink;
                    fprintf(fptr, "#\n");
                }
            }
           
        }

    fclose(fptr);
return SUCCESS;
}
