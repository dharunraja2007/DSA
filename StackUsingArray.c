#include<stdio.h>
#define MAX 100
int arr[MAX];
int top=-1;
int isFull(){
    if(top==MAX-1){
        return 1;
    }
    else{
        return 0;
    }
}
int isEmpty(){
    if(top==-1){
        return 1;
    }
    else{
        return 0;
    }
}

void push(int d){
    if(!isFull()){
        top++;
        arr[top]=d;
    }
    else{
        printf("The Stack is Full ");
    }
}

int pop(){
    int del;
    if(!isEmpty()){
   del=arr[top];
        top--;}
        return del;
}

int peek(){
    int p;
    if(!isEmpty()){
        p=arr[top];
    }
    else{
        printf("The stack is empty");
    }
    return p;
}

void display(){
    if(!isEmpty()){
        for(int i=top;i>=0;i--){
            printf("%d\n",arr[i]);
        }
    }
    else{
        printf("The stack is empty !\n");
    }
}

int main(){
    do{
    int choice,data;
printf("\n-------------MENU-------------\n");
printf("1.Push\n");
printf("2.Pop\n");
printf("3.Display\n");
printf("4.Top Value\n");
printf("5.Exit\n\n");
printf("Enter your choice : ");
scanf("%d",&choice);
if(choice==1){
printf("Enter the data : ");
scanf("%d",&data);
}
switch(choice){
    case 1:
    push(data);
    break;
    case 2:
    printf("Deleted number : %d\n",pop());
    break;
    case 3:
    display();
    break;
    case 4:
   printf("The top value is : %d\n", peek());
    break;
    case 5:
    return 0;
    break;
    default:
    printf("Invalid Choice !\n");
    break;

}}
while(1);
return 0;
}