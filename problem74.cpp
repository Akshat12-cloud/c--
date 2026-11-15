#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node*next;

    Node(int data){
        this->data=data;
        this->next=NULL;
    }
    ~Node(){
        if(next !=NULL){
            delete next;
            next=NULL;

        }
    }

};
void print(Node* & head){
    Node * temp=head;
    while(temp!=NULL){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
void insertathead(Node*&head,int data){
    Node *temp=new Node(data);
    temp->next=head;
    head=temp;
}
void insertattail(Node*&tail,int data){
    Node*temp=new Node(data);
    tail->next=temp;
    tail=temp;
}
void insertatposition(Node*&head,Node* &tail,int position,int data){
    Node*temp=head;
    if(position==1){
        insertathead(head,data);
        return;
    }
    int count=1;
    while(count<position-1){
        temp=temp->next;
        count++;
    }
    if(temp==NULL){
        insertattail(tail,data);
        return;
    }
    Node * nodetoinsert=new Node(data);
    nodetoinsert->next=temp->next;
    temp->next=nodetoinsert;

}

int main(){
    Node*node1=new Node(10);
    Node*head=node1;
    Node*tail=node1;
    print(head);
    insertathead(head,5);
    print(head);
    insertattail(tail,15);
    print(head);
    insertatposition(head,tail,2,9);
    print(head);
}