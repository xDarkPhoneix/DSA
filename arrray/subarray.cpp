#include<iostream>
#include<map>
using namespace std;

//better approach with hashmap
void better(){
    int n=10;
    int arr[n]={1,2,3,1,1,1,1,4,2,3};
    int length=0;
    int kx=3;
    map<long,long> mp;
    long long sum=0;
    for(int i=0;i<n;i++){
        sum=sum+arr[i];
        if(sum==kx){
            length=max(length,i+1);
        }
        int rem=sum-kx;
        if(mp.find(rem)!=mp.end()){
            int len=i-mp[rem];
            length=max(length,len);
        }
        mp[rem]=i;
    }

    cout<<length;

}

int main(){
    // int n=10;
    // int arr[n]={1,2,3,1,1,1,1,4,2,3};
    // int length=0;
    // int kx=3;

    // for(int i=0;i<n;i++){
    //     int sum=0;
    //     for(int j=i;j<n;j++){
    //         sum=sum+arr[j];
    //         if(sum==kx){
    //             length=max(length,j-i+1);
    //         }
    //     }
    // }

    // cout<<length;
    better();
    
 return 0;
}