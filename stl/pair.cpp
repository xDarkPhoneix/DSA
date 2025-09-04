#include<iostream>
#include <algorithm>   // contains sort(), reverse(), etc.
#include <vector>
using namespace std;

///my built in comparator for custon sorting 
bool comp(pair<int,int> p1,pair<int,int> p2){
  if(p1.second<p2.second) return true;
  if(p1.second>p2.second) return false;
  //if element is same
  if(p1.first>p2.first) return true;
  return false;
  
}

int main(){
 
    // pair<int,int> p={2,5};
    // //cout<<p.first<<" "<<p.second;
    // pair<int,pair<int,int>> q={1,{4,5}};
    // cout<<q.second.second;
    pair<int,int> p[]={{1,2},{2,1},{4,1}};
    sort(p,p+3,comp);
     for (int i = 0; i < 3; i++) {
        cout << "(" << p[i].first << ", " << p[i].second << ") ";
    }
    cout << endl;
    
    
 return 0;
}