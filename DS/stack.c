#include<stdio.h>
#define MAX 100
int top=-1;

int stack[MAX];

void push(int value){

    if(top==-1){
        top=0;
        stack[top]=value;
    }
    else{
        top++;
        stack[top]=value;
    } 
}

void pop(){
    printf("%d is poped",stack[top]);
    top--; 

}
void display(){

 if (top == -1) {
    printf("Stack is empty.\n");
    return;
}
for (int i = top; i >= 0; --i) {
    printf("\n%d\n", stack[i]);
}
    
}

int main()
{
   while (1)
   {
    int choice;
    int value;
    printf("1.push 2.pop 3.display 4.exit \n");
    printf("enter your choice \n");
    scanf("%d",&choice);

    switch (choice)
    {
        case 1:
            printf("enter the num to insert :");
            scanf("%d",&value);
            push(value);
            break;
        case 2:
            printf("enter the num to delete : ");
            scanf("%d",&value);
            push(value);
            
            break;
        case 3:
            printf("current stack");
            display();
            
            break;
            
            case 4:
                printf("exiting...");
                return 0;
    
             break;
    default:
    printf("invalid choice : ");
        break;
    }

   }
}