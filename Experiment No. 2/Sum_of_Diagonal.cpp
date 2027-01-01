#include<iostream>
using namespace std;

int main(){
   int A[3][3],B[3][3],C[1][3];
   cout<<"Enter elements of Matrix A:";
   for (int i=0;i<3;i++){
      for(int j=0;j<3;j++){
         cin>>A[i][j];
      }
   }
   cout<<"Enter elements of Matrix B:";
   for (int i=0;i<3;i++){
      for(int j=0;j<3;j++){
         cin>>B[i][j];
      }
   }
   for (int i=0;i<3;i++){
         C[i][i]=A[i][i]+B[i][i];
   }
   cout<<"Sum of A and B: "<<endl;
   for (int i=0;i<3;i++){
     cout<<C[i][i]<<" ";
    }
   return 0;
  }
