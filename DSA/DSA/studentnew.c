#include <stdio.h>
#include <stdlib.h>

struct student {
int roll;
struct student *next;
};

struct student *head=NULL;

void addstudent(int roll){
    struct student *newnode;
    newnode=(struct student*)malloc(sizeof(struct student));
    newnode->roll=roll;
    newnode->next=NULL;
    if (head==NULL){
        head=newnode;
    }
    else{
        struct student *temp =head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=newnode;
    }
    printf("student added successfully");

}

void display(){
    struct student *temp=head;
    printf("student list=\n");

    while(temp!=NULL){
        printf("Roll no:%d\n",temp->roll);
        temp=temp->next;
    }
}


void searchstd(int roll){
      struct student *temp=head ;
      int found=0;

      while(temp!=NULL){
        if(temp->roll == roll){
            found=1;
            break;
        }
        temp=temp->next;
      }
      if(found==1){
        printf("student found");
      }else{
         printf("student not found");
        }
}

void deletestudent()  {
        
    if(head == NULL){
        printf("list empty\n");
        return ;
    }
 struct student *temp = head;
 head = head->next;
 free(temp);
 printf("first student deleted");

        
}



int main(){
     addstudent(101);
    addstudent(102);
    addstudent(103);

    display();
    searchstd(102);
    deletestudent();
    display();

}