#include<iostream>
#include<stack>
using namespace std;
void solve(stack<int> &s,int count,int size){
    //base case.
    if(count==size/2){
        s.pop();
        return;
    }
    int num=s.top();
    s.pop();
    solve(s,count+1,size);
    s.push(num);

}
void deletemiddlenode(stack<int> & s ,int size){
    int count=0;
    solve(s,count,size);

}
int main(){
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);
    s.push(40);
    s.push(50);
    s.push(60);
    s.push(70);
    int n=s.size();
    deletemiddlenode(s,n);
    while(!s.empty()){
        cout<<s.top()<<" ";
        s.pop();
    }
    return 0;
}