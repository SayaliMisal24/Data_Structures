#include<iostream>
using namespace std;

int main(){
   int A[3][3],B[3][3];
   cout<<"Enter elements of Matrix A:";
   for (int i=0;i<3;i++){
      for(int j=0;j<3;j++){
         cin>>A[i][j];
      }
   } 
   for (int i=0;i<3;i++){
      for(int j=0;j<3;j++){
         B[i][j]=A[j][i];
      }
   }
   cout<<"Transpose of A: "<<endl;
   for (int i=0;i<3;i++){
      for(int j=0;j<3;j++){
         cout<<B[i][j]<<" ";
      }
   cout<<"\n";
   }
   return 0;
}
