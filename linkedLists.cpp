#include <iostream>
using namespace std;

struct node{
    int data;
    node* next;
};

void insertAtFront(node* &head){
    node* newNode = new node();
    cin >> newNode->data;
    newNode->next = head;
    head = newNode;
}

void deleteFromFront(node* &head){
    if(head == NULL){
        cout << "List is Empty!" << endl;
        return;
    }
    node* temp = head;
    head = head -> next;
    delete temp;
}

void insertAtEnd(node* &head){
    node* newNode = new node();
    node* ptr = head;
    cin >> newNode->data;
    if(head == NULL){
        head = newNode;
        newNode -> next = NULL;
        return;
    } 
    while(ptr!=NULL){
        if(ptr->next == NULL){
            ptr -> next = newNode;
            newNode -> next= NULL;
            break;
        }
        ptr = ptr->next;
    }
}

void deleteFromEnd(node* &head){
    node* ptr = head;
    node* temp;
    if(head == NULL){
        cout << "List is Empty!" << endl;
        return;
    }
    if(head->next == NULL){
        temp = head;
        head = NULL;
        delete temp;
        return;
    }
    while(ptr->next->next != NULL){
        ptr = ptr->next;
    }
    temp = ptr->next;
    ptr->next = NULL;
    delete temp;
    return;
}

void display(node* head){
    if(head == NULL){
        cout << "List is Empty!" << endl;
        return;
    }
    node* ptr = head;
    while(ptr!=NULL){
        cout << ptr->data << endl;
        ptr = ptr->next;
    }
}


int main(){

    // node* head = &n1;
    // node* ptr = head;
    // if(head == NULL)
    //     cout << "List Empty!" << endl;
    // else{
    //     while(ptr != NULL){
    //     cout << ptr->data << endl;
    //     ptr = ptr->next;
    //     }
    // }
    
}