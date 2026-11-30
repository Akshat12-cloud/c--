#include<iostream>
#include<stack>
using namespace std;
void insertatbottom(stack<int> & s,int num){
    //base case.
    if(s.empty()){
        s.push(num);
        return ;
    }
    int x=s.top();
    s.pop();
    insertatbottom(s,num);
    s.push(x);
}
void reversestack(stack<int> & s){
    //base case.
    if(s.empty()){
        return;
    }
    int num=s.top();
    s.pop();
    reversestack(s);
    insertatbottom(s,num);
}
int main(){
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    s.push(60);
    reversestack(s);
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();

    }
    return 0;
}