#include<iostream>
using namespace std;

int main()
{
    int A[3][3];
    int diag=0,ndiag=0;
    cout<<"Enter elements of Matrix A:";
    for (int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>A[i][j];
        }
    }
    for (int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(i==j && A[i][j]!=1){
                diag=1;
            }
            else if(i!=j && A[i][j]!=0){
                ndiag=1;
            }
        }
    }
    if(diag==0 && ndiag==0){
        cout<<"Matrix is identity"<<endl;
    }
    else{
        cout<<"Matrix is not identity"<<endl;
    }
    return 0;
}
