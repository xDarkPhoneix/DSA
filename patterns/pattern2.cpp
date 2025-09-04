#include<iostream>
using namespace std;
void pattern1(int n){
     for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        cout<<endl;
     }
}
void pattern2(int n){
     for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<i;
        }
        cout<<endl;
     }
}
void pattern3(int n){
     for(int i=1;i<=n;i++){
        for(int j=n;j>=i;j--){
            cout<<"*";
        }
        cout<<endl;
     }
}
void pattern4(int n){
     for(int i=n;i>=1;i--){
        for(int j=1;j<=i;j++){
            cout<<j;
        }
        cout<<endl;
     }
}
void pattern5(int n){
     for(int i=0;i<=n;i++){
        for(int j=0;j<n-i-1;j++){
            cout<<" ";
        }
        for(int k=0;k<i*2+1;k++){
            cout<<"*";
        }
         for(int j=0;j<n-i-1;j++){
            cout<<" ";
        }
        cout<<endl;
     }
}


int main(){
     int n=5;
     //pattern1(n);
    // pattern2(n);
    // pattern3(n);
    // pattern4(n);
     pattern5(n);
    
    
    return 0;
}