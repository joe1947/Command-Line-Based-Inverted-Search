#ifndef MAINH
#define MAINH

#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<ctype.h>

#define SUCCESS 0
#define FAILURE -1

extern int flag;

typedef struct subnode
{
    int wc;
    char filename[20];
    struct subnode *link;
}snode;

typedef struct mainnode
{
    char word[20];
    int filecount;
    struct mainnode *mlink;
    struct subnode *slink;
}mnode;

typedef struct node
{
    char *fname;
    struct node *link;
}slist;

int read_validate(int argc, char *argv[], slist **);
int create(mnode *arr[], slist *);
snode *create_snode(char *);
mnode *create_mnode(char *, char *);
int display(mnode*arr[] );
void search( mnode *arr[]);
int save( mnode *arr[]);
int update( mnode *arr[], slist **);
int delete_list(slist **);
int insert_at_last(slist **, char *);
#endif
