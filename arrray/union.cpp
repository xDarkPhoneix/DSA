#include<iostream>
#include<set>
#include<vector>
using namespace std;

//brute force union
void unio(){
    int arr1[6]={2,3,4,6,8,3};
    int arr2[7]={5,6,8,1,8,3,9};
    set<int> st;
    for(int i=0;i<6;i++){
        st.insert(arr1[i]);
       
       
    }
    for(int i=0;i<7;i++){
       
        st.insert(arr2[i]);
       
    }
    for(auto i:st){
        cout<<i;
        
    }
}

void optimal(){
    int n1=10;
    int n2=7;
  int arr1[n1] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  int arr2[n2] = {2, 3, 4, 4, 5, 11, 12}; 
  int i=0;
  int j=0;
  vector<int> ans;
  
  while(i<n1 && j<n2){
    if(arr1[i]<=arr2[j]){
        if(ans.size()==0 || ans.back()!=arr1[i]){
         ans.push_back(arr1[i]);
             
        }
        i++;
       
    }
    else {
        if(arr1[i]>arr2[j]){
            if(ans.size()==0 || ans.back()!=arr2[j]){
             ans.push_back(arr2[j]);
            
            }
             j++;
        }
    }
}
  
   while(i<n1){
   if(ans.size()==0 || ans.back()!=arr1[i]){
             ans.push_back(arr1[i]);
             
            }
            i++;
   }
   while(j<n2){
     if(ans.size()==0 || ans.back()!=arr2[j]){
             ans.push_back(arr2[j]);
            
            }
             j++;
   }

   for(int i=0;i<ans.size();i++){
       cout<<ans[i]<<" ";
   }


}

int main(){
  
   // unio();
   optimal();
    
 return 0;
}