#include<iostream>
#include<stack>
using namespace std;
bool validparanthesis(string s){
    int n=s.length();
    stack<char> st;
    for(int i=0;i<n;i++){
        char ch=s[i];
        //open bracket ho agr to...
        if( ch == '(' || ch== '{' || ch=='[' ){
            st.push(ch);
        }
        else if(!st.empty()){
            char top=st.top();
            if((ch==')' && top=='(' )||( ch=='}' && top== '{') || (ch==']' && top=='[')){
                st.pop();
            }
            else{
                return false;
            }
        }
        else{
            return false;
        }
    }
    if(st.empty()){
        return true;
    }
    else{
        return false;
    }

}
int main(){
    //string s="{}()(]";
    string s="[{[]}]";
    
    bool result=validparanthesis(s);
    cout<<result<<endl;
    return 0;
    
}