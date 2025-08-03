#include<iostream>
using namespace std;
// #include<stdlib.h>
int main(){
    int A[10];
    int *p;
    p=new int[5];
    p[0]=3;
    p[1]=5;
    p[2]=7;
    p[3]=9;
    p[4]=11;
    for(int i=0;i<5;i++){
        cout<<A[i]<<endl;
    }
    for(int i=0;i<5;i++){
        cout<<p[i];
    }
}