#include<iostream>
#include<stack>
using namespace std;
void insertatbottom(stack<int> &s,int x){
    //base case.
    if(s.empty()){
        s.push(x);
        return ;
    }
    int num=s.top();
    s.pop();
    insertatbottom(s,x);
    s.push(num);
}
int main(){
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    s.push(60);
    insertatbottom(s,80);
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();

    }
    return 0;
}