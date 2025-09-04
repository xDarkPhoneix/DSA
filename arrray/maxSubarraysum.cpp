#include<iostream>
using namespace std;

//print max subarray of sum
void  kadane(){
    int n=9;
    int nums[9]={-2,1,-3,4,-1,2,1,-5,4};
    int maxi=-100;
    int sum=0;
    int star=0;
    int ansStart=-1;
    int ansend=-1;
    for(int i=0;i<n;i++){
        if(sum==0){
        star=i;
       }
       sum+=nums[i];
      
      
       if(sum>maxi){
          maxi=sum;
         ansStart=star;
         ansend=i;
       }
       if(sum<0)
       {
        sum=0;
        
       }
        
    }
    cout<<ansStart<<endl;
    cout<<ansend<<endl;
    for(int i=ansStart;i<=ansend;i++){
        cout<<nums[i]<<" ";
    }

}


int main(){
    // int n=9;
    // int maxi=-1;
    // int nums[9]={-2,1,-3,4,-1,2,1,-5,4};
    // for(int i=0;i<n;i++){
    //     int sum=0; 
    //     for(int j=i;j<n;j++){
    //         sum=sum+nums[j];
    //         maxi=max(sum,maxi);
    //     }
        
    // }

    // cout<<maxi;
    kadane();


    
 return 0;
}