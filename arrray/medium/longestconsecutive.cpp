#include<iostream>
using namespace std;
int main(){
    int n=13;
    int a[]={1,1,1,2,2,2,3,3,4,100,100,101,102};
    int longest=1;
    int cnt=0;
    int ls=-1;

    for(int i=0;i<n;i++){
        if(a[i]-1==ls){
            cnt++;
            ls=a[i];
        }else if(a[i]!=ls){
            cnt=1;
            ls=a[i];
        }
    
         longest=max(longest,cnt);

    }
    cout<<longest;
    
    
 return 0;
}