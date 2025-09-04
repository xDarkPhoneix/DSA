#include<iostream>
using namespace std;

void sum(int n,int ans){
    if(n<1){
        cout<<ans;
        return;
    }
    sum(n-1,ans+n);  
}

//functional recursion
int fun(int n){
    if(n==0){
        return 0;
    }
 return n+fun(n-1);
}

int fact(int n){
    if(n==0){
        return 1;
    }
    return n*fact(n-1);
}


int main(){
 cout<<fun(5)<<endl;
 cout<<fact(5);
    
 return 0;
}