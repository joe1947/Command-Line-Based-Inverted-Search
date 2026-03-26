#include "main.h"

int flag = 0;
int main(int argc, char *argv[])
{

    slist *head = NULL;
    mnode *arr[27] = {NULL};
    if(read_validate(argc, argv, &head) == FAILURE)
    {
        printf("Enter atleast one file!\n");
        return 0;
    }

    slist *temp = head;
    printf("The files included are: ");
    while(temp != NULL)
    {
        printf("%s ", temp -> fname);
        temp = temp -> link;
    }
    printf("\n");

    int choice;
    do
    {
        printf("\n1.Create\n2.Display\n3.Search\n4.Save\n5.Update\n6.Exit\nEnter your choice:");
        scanf("%d", &choice);
        printf("\n");

        switch(choice)
        {
            case 1:
                    if( create(arr, head) == -1)
                    printf("create database Unsuccessful\n");

                    else
                    printf("Database created successfully\n");
                    break;

            case 2:
                    if(display(arr))
                    {
                    printf("Data base not created!\n");
                    }
            break;

            case 3:
                    search(arr);
                    break;

            case 4:
                    if(save(arr) == -1)
                    {
                        printf("Backup not saved\n");
                    }
                    else
                    {
                        printf("Backup saved successfully\n");
                    }
                    break;

            case 5:
                    if( update(arr, &head) == -1)
                    {
                        printf("File not updated\n");
                    }
                    else
                    printf("File updated successfully\n");

                    break;

            case 6:
            break;

            default:
            printf("Enter valid input!\n");
            break;
        }
    }while( choice != 6);
    
}