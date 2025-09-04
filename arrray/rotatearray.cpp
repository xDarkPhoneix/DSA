#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

//rotate by one place
void leftrotate(){
    int arr[5]={1,2,3,4,5};
    int temp=arr[0];
    for(int i=1;i<5;i++){
        arr[i-1]=arr[i];
    }
    arr[4]=temp;
    for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }
}

//rotate by k places
void rotatek(){
    int x=3;
    int arr[5]={1,2,3,4,5};
    int d=x%10;
    vector<int> temp;
    for(int i=0;i<d;i++){
      temp.push_back(arr[i]);
    }
    //shifting
    for(int i=d;i<5;i++){
        arr[i-d]=arr[i];
    }
    //pushback temp
    for(int i=5-d,j=0;i<5;i++){
        arr[i]=temp[j];
        j++;
    }

     for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }

}

//optimal
void rotatelo(){
    int x=4;
    int arr[5]={1,2,3,4,5};
    int d=x%10;
    reverse(arr,arr+d);
    reverse(arr+d,arr+5);
    reverse(arr,arr+5);
      for(int i=0;i<5;i++){
        cout<<arr[i]<<" ";
    }

   
}

int main(){
   //leftrotate();
   //rotatek();
   rotatelo();
    
 return 0;
}