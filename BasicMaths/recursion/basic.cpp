#include<iostream>
using namespace std;

int count=0;

// void print(){
//     if (count==2)
//     {
//         return;    
//         /* code */
//     }
    
//     count++;
//     cout<<"hola"<<endl;
//     print();
// }


void print1(int i,int n){
    if(i>n){
        return;
    }
    cout<<"i -> "<<i<<endl;
    print1(i+1,n);
    
}

void print2(int i,int n){
    if(i>n){
        return;
    }
    cout<<"n -> "<<n<<endl;
    print2(i,n-1);
    
}

//print n to 1 by backtrack
void print3(int i ,int n){
   
    if(i>n){
        return;
    }
    print3(i+1,n);
    cout<<i<<endl;

}

int main(){
  int n;
  cout<<"enter n"<<endl;
  cin>>n;
 // print1(1,n); 
//   print2(1,n);
   print3(1,n);
   

    
 return 0;
}