#include<iostream>
#include<stack>
using namespace std;
bool isValid(string s){
    stack<int>st;
    if(s.length()%2!=0) return false;
    for(int i=0;i<s.length();i++){
        if(s[i]=='(' || s[i]=='[' || s[i]=='{'){
            st.push(s[i]);
        }
        else{
    if(st.size()==0) return false;
    if ((s[i]==')' && st.top()!='(') || 
    (s[i]==']' && st.top()!='[') ||
    (s[i]=='}' && st.top()!='{')){
         return false;
    }
      st.pop();  

        
    }
}
    return st.top();
}
int main(){
    string s="([";
    cout<<isValid(s);
}