#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};

void push(struct node **top,int d){
    struct node *nn=(struct node*)malloc(sizeof(struct node));
    nn->data=d;
    nn->next=NULL;
    if(*top==NULL){
        *top=nn;
    }
    else{
        nn->next=(*top);
        *top=nn;
    }
}

void pop(struct node **top){
    if(*top==NULL){
        printf("Deletion is not possible\n");

    }
    else{
        struct node *temp;
        temp=(*top);
        *top=temp->next;
        printf("The deleted value : %d\n",temp->data);
        free(temp);

    }
}

void display(struct node *top){
    struct node *temp=top;
    while(temp!=NULL){
        printf("%d\n",temp->data);
        temp=temp->next;
    }
}

void peek(struct node *top){
    if(top==NULL){
        printf("The stack is empty !");
    }
    else{
    printf("The top value : %d",top->data);
}
}


int main(){
    struct node *top=NULL;
    do{
    int choice,data;
    printf("\n------------MENU--------------\n");
    printf("1.Push\n");
    printf("2.pop\n");
    printf("3.display\n");
    printf("4.Top value\n");
    printf("5.Exit\n\n");
    printf("Enter your choice : ");
    scanf("%d",&choice);
    if(choice==1){
     printf("Enter the data : ");
     scanf("%d",&data);
    }

    switch(choice){
case 1:
push(&top,data);
break;
case 2:
pop(&top);
break;
case 3:
display(top);
break;
case 4:
peek(top);
break;
case 5:
printf("Program Ends succesfully....");
return 0;
break;
default:
printf("Invalid Choice !\n");
    }
    }
    while(1);

    return 0;
}