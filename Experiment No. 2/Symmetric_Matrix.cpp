#include<iostream>
using namespace std;

int main()
{
    int A[3][3];
    int symm=0;
    cout<<"Enter elements of Matrix A:";
    for (int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>A[i][j];
        }
    }
    for (int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            if(i!=j){
                if(A[i][j]!=A[j][i]){
                    symm=1;
                    break;
                }
            }
        }
    }
    if(symm==0){
        cout<<"Matrix is symmetric"<<endl;
    }
    else{
        cout<<"Matrix is not symmetric"<<endl;
    }
    return 0;
}
