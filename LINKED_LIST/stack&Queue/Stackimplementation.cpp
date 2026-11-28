#include<iostream>

using namespace std;
class stack{
    //PROPERTIES
    public:
        int *arr;
        int top;
        int size;
        //BEHAVIOUR
        stack(int size){
            this->size=size;
            top=-1;
            arr=new int[size];
        }

        void push(int element){
            if(size-top>1){
                top++;
                arr[top]=element;
            }
            else{
                cout<<"stack overflow"<<endl;
            }

        }
        void pop(){
            if(top>=0){
                top--;
            }
            else{
                cout<<"stack underflow"<<endl;
            }

        }
        int peek(){
            if(top>=0 && top<size){
                return arr[top];
            }
            else{
                return -1;
            }
        }
        bool isempty(){
            if(top==-1){
                return true;
            }
            else{
                return false;
            }
        }
};
