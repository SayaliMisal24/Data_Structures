// Sparse Matrix means more 50% elements must be 0's
#include<iostream>
using namespace std;

int main()
{
    int A[3][3];
    int count=0;
    cout<<"Enter elements of Matrix A:";
    for (int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>A[i][j];
        }
    }
    for (int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(A[i][j]==0){
                count++;
            }
        }
    }
    if(count>4){
        cout<<"Matrix is Sparse Matrix"<<endl;
    }else{
        cout<<"Matrix is not Sparse Matrix"<<endl;
    }
    return 0;
}
