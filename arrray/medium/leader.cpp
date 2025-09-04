#include<iostream>
#include<vector>
using namespace std;
int main(){
  
    int n=6;
    int arr[n]={10,22,12,3,0,6};
    int x=n-1;
    int maxi=-100;
    vector<int> ans;
    for(int i=x;i>0;i--){
          if(arr[i]>maxi){
            maxi=arr[i];
            ans.push_back(arr[i]);

          }
    }
   
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
    
 return 0;
}