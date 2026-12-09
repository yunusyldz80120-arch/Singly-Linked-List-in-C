#include <stdio.h>
#include <stdlib.h>

struct node{

    int data;
    struct node *next;

};

struct node *head = NULL;
struct node *tail = NULL;

int addNode(int value){  //Adding to the end of the list

    if(head == NULL){ // Is the list empty?

        struct node *new = (struct node*)malloc(sizeof(struct node));
        new -> data = value;
        new -> next = NULL;

        head = tail = new;
    }

    else{

        struct node *new = (struct node*)malloc(sizeof(struct node));
        new -> data = value;
        new -> next = NULL;

        tail -> next = new;
        tail = new;
    }


    return 1;
}


int addNodeHead(int value){ // Add to the beginning of the list

    if(head == NULL){ //Is the list empty?

        struct node *new = (struct node*)malloc(sizeof(struct node));
        
        new -> data = value;
        new -> next = NULL;

        head = tail = new;
    }
    else{

        struct node *new = (struct node*)malloc(sizeof(struct node));

        new -> data = value;
        new -> next = head;

        head = new;
    }

    return 1;
}

void println(){ //printing function

    struct node *index = head;

    while(index != NULL){

        printf("%d -> ",index->data);
        index = index -> next;
    }
    printf("NULL\n");

}


int delete(int value){ // delete function

    struct node *index = head;
    struct node *prev  = NULL;

    //---------------------------------------------------

    if(head == NULL){ //Is the list empty?

        printf("Linked List is empty");
        return 0;
    }

    //---------------------------------------------------

    if(index == NULL){

        printf("Value not Found!");
        return 1;
    }
    //------------------------------------------------

    if(index -> data == value){ // Delete from the beginning of the list

        struct node *t = head;
        head = head -> next;

        if(head == NULL){

            tail = NULL;
        }
        free(t);
        return 1;
    }
    //------------------------------------------------------------

    while(index != NULL && index -> data != value){ // Remove from the list

        prev = index;
        index = index -> next;
    }

    //----------------------------------------------

    prev -> next = index -> next;

    if(tail -> data == value){ // delete from the end of the list

        tail = prev;
    }
    free(index);
    return 1;


}


int main(){


    addNode(10);
    addNode(20);
    addNode(30);
    addNode(40);
    addNodeHead(0);

    delete(10);
    delete(20);
    delete(40);


    println();

    return 0;
}