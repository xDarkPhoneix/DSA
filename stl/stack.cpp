#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<char> st;
    string s="sau";
    string x="";
    
    for(int i=0;i<s.size();i++){
       
        st.push(s[i]);
    }
  

    for(int i=0;i<s.size();i++){
        x.push_back(st.top());
        st.pop();
      
    }

    cout<<x;
   
   

    
 return 0;
}