#include "main.h"

int insert_at_last(slist **head, char *file)
{
   
    slist *new;
    
    new = malloc( sizeof(slist));
    
    if(new == NULL)
    return FAILURE;
    
    new->fname = malloc(strlen(file)+1);   
    if(new->fname == NULL)
    {
        free(new);
        return FAILURE;
    }
    
    new -> link = NULL;
    strcpy(new -> fname,file);
    
    if (*head == NULL)
    {
    *head = new;
    return SUCCESS;
    }
    
    slist *temp = *head;
    
    while(temp -> link != NULL)
    {
        temp = temp -> link;
    }
    temp -> link = new;
    return SUCCESS;

}

int delete_list(slist **head)
{
    if(*head == NULL)
    {
        return FAILURE;
    }
	slist *temp;
	
	while(*head != NULL)
	{
	    temp = *head;
	    *head = (*head) -> link;
        free(temp->fname);
	    free(temp);
	}
	
	return SUCCESS;
}

int update( mnode *arr[], slist **head)
{
    char *file = malloc(20 * sizeof(char));
    printf("Enter the filename:");
    scanf("%s", file);

    char *argv[2];
    argv[0] = "update";
    argv[1] = file;

    if(read_validate(2, argv, head) == FAILURE)
    {
    printf("Validation Unsuccessful\n");
    free(file);
    return FAILURE;
    }
    else
    {
        printf("validation successful\n");
    }


    slist *list = NULL;

    if(insert_at_last(&list, file) == FAILURE)
    {
    free(file);
    return FAILURE;
    }
    flag = 0;
    if(create(arr, list) == FAILURE)
    {
        printf("File update Unsuccessful");
        delete_list(&list);
        free(file);
        return FAILURE;
    }

    delete_list(&list);

    free(file);
    return SUCCESS;
}