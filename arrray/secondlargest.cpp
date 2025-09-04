#include<iostream>
#include<algorithm>
using namespace std;

void brute(){
    int arr[6]={1,2,6,7,7,7};
    sort(arr,arr+6);
    int l=arr[5];
    int sl=arr[4];
    for(int i=4;i>0;i--){
        if(l==sl){
            sl=arr[i];
        }
    }
   cout<<sl;
}

void optimal(){

     int arr[6]={1,2,6,7,8,7};
     int l=arr[0];
     int sl=-1;
    for(int i=0;i<6;i++){
        if(l<arr[i]){
            sl=l;
            l=arr[i];
        }
    }

    cout<<sl;
}

int main(){
   // brute();
   optimal();

    
 return 0;
}