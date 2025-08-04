#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(){
        this->data = 0;
        this->next = NULL;
    }
    Node(int data){
        this->data = data;
        this->next = NULL;
    }
};
//want to insert at head 
void insertAtHead(Node* &head,int data){ // as by reference b/c original ll me change 
    //step-1 create a new node
    Node* newNode = new Node(data);
    //step-2 , newnode ke next ko head se assign
    newNode->next = head;
    //step - 3, head = newNode
    head = newNode;
}
void print(Node* &head){
    Node* temp = head;
    while(temp!= NULL){
        cout << temp->data << " ";
        temp = temp->next;
    }
}

int main(){
    Node* head = new Node(10);
    insertAtHead(head,40);
    insertAtHead(head,50);
    insertAtHead(head,60);
    insertAtHead(head,70);

    print(head);
    

   return 0;
}
