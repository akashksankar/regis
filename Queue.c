#include<stdio.h>
void main()
{
int queue[10];
int ch,i,size,val,front=-1,rear=-1;
//clrscr();
printf("Enter the size of the Queue:");
scanf("%d",&size);
do
{
printf("\nMENU\n1. Insert\n2. Delete\n3. Display\n 4. Exit");
printf("\nEnter your choice (1-4):");
scanf("%d",&ch);
switch(ch)
{
case 1:
if(rear==size-1)
{
printf("Queue Full!");
}
else if(front==-1 && rear==-1)
{
front++;
rear++;
printf("Enter value to Insert:");
scanf("%d",&val);
queue[rear]=val;
printf("\nValue Inserted!");
}
else
{
rear++;
printf("Enter value to Insert:");
scanf("%d",&val);
queue[rear]=val;
printf("\nValue Inserted!");
}
break;
case 2:
if(front==-1&&rear==-1)
printf("\nQueue Empty!");
else if(front==rear)
{
val=queue[front];
printf("\nValue deleted is: %d",val);
front=-1;
rear=-1;
}
else
{
val=queue[front];
printf("\nValue deleted is: %d",val);
front++;
}
break;
case 3:
if(front==-1&&rear==-1)
printf("\nQueue Empty!");
else
{
printf("The queue is:");
for(i=front;i<=rear;i++)
printf("%d ",queue[i]);
}
case 4: break;
default: printf("Wrong choice!");
}
}while(ch!=4);
}
