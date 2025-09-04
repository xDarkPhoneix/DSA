#include<iostream>
#include<vector>
using namespace std;
int main(){

    int n=669;
    string s=to_string(n);
   
    for(int i=0;i<s.size();i++){
        
        if(s[i]=='6'){
            s[i]='9';
            break;
        }
        
    }
    cout<<"h"<<s;
 
  
    
    
 return 0;
}