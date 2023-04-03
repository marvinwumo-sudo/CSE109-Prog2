#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

typedef struct {
	void* item;
	struct Node*  next;
}Node;

typedef struct {
	Node* head;
	Node* tail;
}List;

// Initialize an empty list:set the head and the tail of the list to be null
void initList(List* list_pointer){
	list_pointer->head=NULL;
	list_pointer->tail=NULL;

}

// Create node containing item, return reference of it.
Node* createNode(void* item){
	Node* newNode = (Node*)malloc(sizeof(Node));
	newNode->item = item;
	newNode->next = NULL;
	return newNode;
}

// Insert new item at the end of list.
int insertAtTail(List* list_pointer, void* item){
	Node* newNode=createNode(item);
	if(newNode==NULL){
		return 1;
	}
	if(list_pointer->tail==NULL){//The list is empty
		list_pointer->head = newNode;
		list_pointer->tail = newNode;

	}else{
		list_pointer->tail->next =(struct Node*) newNode;
		list_pointer->tail=newNode;
	}
	
	return 0;
};

// Insert item at start of the list.
int insertAtHead(List* list_pointer, void* item){
	Node* newNode=createNode(item);
	if(newNode==NULL){
		return 1;
	}
	if(list_pointer->head==NULL){//The list is empty
		list_pointer->head = newNode;
		list_pointer->tail = newNode;

	}else{
		newNode->next = (struct Node*)list_pointer->head;
		list_pointer->head=newNode;
	}
	return 0;

}

// Insert item at a specified index.
int insertAtIndex(List* list_pointer, int index, void* item){
	if(index<0){//in valid index
		return 1;
	}
	
	if (index==0){// index is 0 means insert at head
		
		return insertAtHead(list_pointer,item);
	}
	

	Node* currentNode = list_pointer->head;// set the current as head
	
	Node* previousNode = NULL;//set the previous as NULL
	int i=0;
	
	while(i<index){// walk through the list until the one with index
		if (currentNode == NULL) {
            return 1;
    }
		
		previousNode = currentNode;
		currentNode = (Node*)currentNode->next;
		i++;

	}
	if (currentNode == NULL) {
            return 1;
    }
	Node* newNode=createNode(item);
	if(newNode==NULL){
		return 1;
	}
	previousNode->next=(struct Node*)newNode;
	newNode->next=(struct Node*)currentNode;
	if (previousNode == list_pointer->tail) {// if the index is the tail one, edit the list's tail
        list_pointer->tail = newNode;
    }
    return 0;
	


}

// Remove item from the end of list and return a reference to it
void* removeTail(List* list_pointer){
	if(list_pointer->tail==NULL){
		return NULL;
	}
	Node* currentNode = list_pointer->head;// set current to head
	Node* previousNode = NULL;
	while(currentNode->next!=NULL){//walk throught the list
		previousNode = currentNode;
		currentNode = (Node*)currentNode->next;
	}
	void* item = currentNode->item;
	if(previousNode==NULL){//it mean there is only one node in list
		list_pointer->head=NULL;
		list_pointer->tail=NULL;
	}else{
		previousNode->next=NULL;
		list_pointer->tail=previousNode;
		

	}
	free(currentNode);
	return item;

}

// Remove item from start of list and return a reference to it
void* removeHead(List* list_pointer){
	if(list_pointer->head==NULL){
		return NULL;
	}
	Node* currentNode = list_pointer->head;//set current to head
	void* item = currentNode->item;
	list_pointer->head =(Node*) currentNode->next;
	if(list_pointer->head == NULL){//only one node in list
		list_pointer->tail = NULL;
	}
	free(currentNode);
	return item;

	
}

// Insert item at a specified index and return a reference to it

void* removeAtIndex(List* list_pointer, int index){
	if(index<0){// invalid index
		return NULL;
	}
	if (index==0){
		
		return removeHead(list_pointer);
	}
	Node* currentNode = list_pointer->head;// set current to be head
	
	Node* previousNode = NULL;
	int i=0;
	
	while(i<index){// walk through list
		if (currentNode == NULL) {
            return NULL;
    }
		
		previousNode = currentNode;
		currentNode = (Node*)currentNode->next;
		i++;

	}
	if (currentNode == NULL) {
            return NULL;
    }
	
	previousNode->next=currentNode->next;//remove the node
	void* item = currentNode->item;
	if(list_pointer->tail == currentNode){
		list_pointer->tail = previousNode;
	}
	free(currentNode);
	
    return item;
	
}

// Return item at index
void* itemAtIndex(List* list_pointer, int index){
	if(index<0){
		return NULL;
	}
	Node* currentNode = list_pointer->head;// set current to be head
	int i=0;
	
	while(i<index){//walk through list
		if (currentNode == NULL) {
            return NULL;
    }
		
		
		currentNode = (Node*)currentNode->next;
		i++;

	}
	if (currentNode == NULL) {
            return NULL;
    }
	
	return currentNode->item;// return the item of the node at index

}

// Return true if the list contains the given item at least once, false otherwise.
bool contains(List* list_pointer, void* item){
	Node* currentNode = list_pointer->head;// set current to be head
	while(currentNode!=NULL){
		if(*(char*)currentNode->item == *(char*)item){// Node is found
			return true;
		}
		currentNode = (Node*)currentNode->next;
	}
	return false;

}

// Returns the size of the list, measured in nodes.
int size(List* list_pointer){
	int size = 0;
	Node* currentNode = list_pointer->head;//set current to be head
	while(currentNode!=NULL){
		size++;// increment size
		currentNode = (Node*)currentNode->next;
	}
	return size;

}

// Print List
void printList(List* list_pointer);



