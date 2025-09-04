#include<iostream>
using namespace std;

void reverse(int i,int j,int arr[]){
    if(i>=j){
        return;
    }
    swap(arr[i],arr[j]);
    reverse(i+1,j-1,arr);
}

int main(){
    int arr[6]={2,3,4,5,6,0};
    reverse(0,5,arr);
    cout<<"[ ";
    for(int i=0;i<6;i++){
        cout<<arr[i]<<" ,";
    }
    cout<<" ]";


    
 return 0;
}