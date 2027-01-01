#include<iostream>
using namespace std;

int main(){
   int A[3][3];
   cout<<"Enter elements of Matrix A:";
   for (int i=0;i<3;i++){
      for(int j=0;j<3;j++){
         cin>>A[i][j];
      }
   }
    int large=A[0][0];
    int small=A[0][0];
    for (int i=0;i<3;i++){
      for(int j=0;j<3;j++){
        if (A[i][j]>large){
           large=A[i][j];
        }
      }
    }
    for (int i=0;i<3;i++){
      for(int j=0;j<3;j++){
        if (A[i][j]<small){
           small=A[i][j];
        }
      }
    }
    cout<<"Largest element: "<<large<<endl;
    cout<<"Smallest element: "<<small<<endl;
  
   return 0;
  }
