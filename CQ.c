#include<stdio.h>
int front=-1 , rear =-1 ;
#define maxsize 2
int arr[maxsize];

void insertcq(int item);
int deletecq();
void dis();

int main() {
    int value, choice;

    while (1) {
        printf("\n\n*** Queue Menu ***");
        printf("\n1. Insertion");
        printf("\n2. Deletion");
        printf("\n3. Display");
        printf("\n4. Exit");
        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter the value to be inserted: ");
                scanf("%d", &value);
                insertcq(value);
                break;

            case 2:
                deletecq();
                break;

            case 3:
                dis();
                break;

            case 4:
                exit(0);

            default:
                printf("\nWrong selection! Try again.");
        }
    }
    return 0;
}


void insertcq(int item){
    if (front==(rear+1)%maxsize){
        printf("the queue is full");
    }
    else if (front == -1 ){
        front=0;
        rear+=1;
         arr[rear]= item;
    }
    else {
        rear=(rear+1)%maxsize;
        arr[rear]= item;
    }
}

int deletecq(){
    int temp;
    if (front == -1 ){
        printf("the queue is empty");
    }
    else if (front == rear){
        temp = arr[front];
        front=-1;rear=-1;
        return temp;
    }
    else{
        temp= arr[front];
        front= (front+1)%maxsize;
    }
    return temp;
}

void dis(){
    if(front==-1 ){
        printf("the queue is empty");
    }
    else{
        for(int i = front ; i!=rear;i=(i+1)%maxsize){
            printf("the element of queue is: %d",arr[i]);
            printf("\n");
        }
        printf("the element of queue is: %d",arr[rear]);

    }
}
