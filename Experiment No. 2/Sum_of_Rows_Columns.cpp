#include<iostream>
using namespace std;

int main()
{
    int A[3][3];
    int sum=0;
    cout<<"Enter elements of Matrix A:";
    for (int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            cin>>A[i][j];
        }
    }
    for (int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            sum+=A[i][j];
        }
        cout<<"Sum of Row "<<i+1<<":"<<sum<<endl;
        sum=0;
    }
    for (int i=0;i<3;i++){
        for(int j=0;j<3;j++){
            sum+=A[j][i];
        }
        cout<<"Sum of Column "<<i+1<<":"<<sum<<endl;
        sum=0;
    }
    return 0;
}
